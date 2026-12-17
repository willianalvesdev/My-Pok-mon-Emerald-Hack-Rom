#!/usr/bin/env bash
set -euo pipefail

project_dir="$PWD"
build_dir=/var/tmp/pokeemerald-cassino.kHxlLi

mkdir -p "$build_dir"
source_revision=$(git rev-parse HEAD)
if [[ -d "$build_dir/build" ]] && {
    [[ ! -f "$build_dir/.source-revision" ]] ||
    [[ $(<"$build_dir/.source-revision") != "$source_revision" ]] ||
    ! cmp -s data/maps/map_groups.json "$build_dir/data/maps/map_groups.json"
}; then
    # Cached dependency files can still reference deleted maps and includes.
    find "$build_dir/build" -type f -name '*.d' -delete
fi

rsync -rc \
    --exclude=.git/ \
    --exclude=build/ \
    --exclude=/outputs/ \
    --exclude='*.gba' \
    --exclude='*.elf' \
    --exclude=pokeemerald.map \
    --exclude='*.sav' \
    --exclude='*.ss[0-9]' \
    ./ "$build_dir/"

# Make discovers MIDI sources by filename, so removed tracks must leave the cache.
rsync -rc --delete --include='*.mid' --exclude='*' \
    sound/songs/midi/ "$build_dir/sound/songs/midi/"

cd "$build_dir"
touch .histignore
make -j"$(nproc)"
printf '%s\n' "$source_revision" > .source-revision
cp pokeemerald.gba "$project_dir/pokeemerald.gba"
cmp pokeemerald.gba "$project_dir/pokeemerald.gba"
