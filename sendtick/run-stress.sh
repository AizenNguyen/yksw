#!/usr/bin/env bash
set -e

cd -- "$(dirname -- "${BASH_SOURCE[0]}")"
build_dir=$(mktemp -d /tmp/sendtick-stress.XXXXXXXX)

cleanup() {
    if [[ $(readlink -- /tmp/trau) == "$build_dir/trau" ]]; then
        rm -f -- /tmp/trau
    fi
    if [[ $(readlink -- /tmp/thuat) == "$build_dir/thuat" ]]; then
        rm -f -- /tmp/thuat
    fi
    rm -rf -- "$build_dir"
}

trap cleanup EXIT
trap 'exit 130' INT
trap 'exit 143' TERM

g++ -std=c++14 -O2 -Wno-unused-result trau.cpp -o "$build_dir/trau"
g++ -std=c++14 -O2 -Wno-unused-result thuat.cpp -o "$build_dir/thuat"
g++ -std=c++14 -O2 -Wno-unused-result sinh.cpp -o "$build_dir/sinh"

ln -sT -- "$build_dir/trau" /tmp/trau
ln -sT -- "$build_dir/thuat" /tmp/thuat
"$build_dir/sinh"
