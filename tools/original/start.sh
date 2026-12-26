#!/bin/bash
# Starts the original in Wine on its own 640x480 display and leaves it running for steer.sh. Run it on the
# Fedora host, always through quiet-audio:
#   quiet-audio bash tools/original/start.sh EXTRACTED_DISC WORK_FOLDER [DISPLAY] [SECONDS] [SAVES.CST]
# A copy of the disc and a Wine prefix are made in WORK_FOLDER the first time and reused later. steer.dll (steer.c)
# is put beside the projector as the wing.dll it looks for, so that steer.sh can run Lingo in the original.
set -eu
disc=$(realpath "$1"); work=$2; screen=${3:-88}; seconds=${4:-300}; saves=${5:-$disc/SAVES.CST}
mkdir -p "$work"; work=$(realpath "$work")
export WINEPREFIX="$work/prefix" WINEDEBUG=-all WINEDLLOVERRIDES="mscoree,mshtml=;winemenubuilder.exe=d"
Xvfb ":$screen" -screen 0 640x480x24 >/dev/null 2>&1 & xvfb=$!
trap 'wineserver -k || true; kill $xvfb 2>/dev/null || true' EXIT
export DISPLAY=":$screen"; unset WAYLAND_DISPLAY; sleep 1
C="$WINEPREFIX/drive_c"
if [ ! -d "$C/CD" ]; then
  wineboot -i >/dev/null 2>&1
  mkdir -p "$C/CD" "$C/KK"
  cp -r "$disc/FILES" "$C/CD/Files"
  cp "$disc/MMATHS95.EXE" "$C/KK/ggmkk.exe"; cp "$disc/SMACKX32.X32" "$C/KK/smackx32.x32"
  chmod -R u+w "$C/CD" "$C/KK"
fi
here=$(cd "$(dirname "$0")" && pwd)
i686-w64-mingw32-gcc -Os -shared -s -o "$C/KK/steer.dll" "$here/steer.c" -luser32 2>/dev/null || cp "$work/steer.dll" "$C/KK/steer.dll"
cp "$C/KK/steer.dll" "$C/KK/wing.dll"; rm -f "$C/KK/cmd.txt" "$C/KK/out.txt"
cp "$saves" "$C/KK/saves.cst"; chmod u+w "$C/KK/saves.cst"
sed "s/@LANG@/${GAME_LANG:-nl}/; s/$/\r/" "$here/lingo.ini" > "$C/KK/Lingo.ini"
cd "$C/KK"; wine ggmkk.exe >/dev/null 2>&1 &
end=$((SECONDS + seconds))
while [ $SECONDS -lt $end ] && [ ! -e "$work/stop" ]; do sleep 0.5; done
rm -f "$work/stop"
