#!/usr/bin/env bash
set -euo pipefail

project_dir="$PWD"
build_dir=/var/tmp/pokeemerald-cassino.kHxlLi

mkdir -p "$build_dir"
rsync -rc \
    --exclude=.git/ \
    --exclude=build/ \
    --exclude='*.gba' \
    --exclude='*.elf' \
    --exclude=pokeemerald.map \
    --exclude='*.sav' \
    --exclude='*.ss[0-9]' \
    ./ "$build_dir/"

# Make discovers maps by filename, so discard stale map definitions after a rename.
rsync -rc --delete --include='*/' --include='map.json' --exclude='*' \
    data/maps/ "$build_dir/data/maps/"

cd "$build_dir"
touch .histignore
make -j"$(nproc)"
cp pokeemerald.gba "$project_dir/pokeemerald.gba"
cmp pokeemerald.gba "$project_dir/pokeemerald.gba"
