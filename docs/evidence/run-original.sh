#!/bin/bash
# Runs the original silently in Wine on its own 640x480 display.
# Usage on the Fedora host, or through distrobox-host-exec:
#   /home/rick/Documents/Work/Ports/references/quiet-audio/quiet-audio bash run-original.sh EXTRACTED_DISC NEW_WORK_FOLDER [nl|eng] [DISPLAY] [SECONDS]
# EXTRACTED_DISC is a copy of the unpacked GGMKK.iso. NEW_WORK_FOLDER must not exist.
# Control and photograph it from another shell: DISPLAY=:88 xdotool ... and DISPLAY=:88 import -window root shot.png
set -eu
disc=$(realpath "$1"); work=$2; lang=${3:-nl}; screen=${4:-88}; seconds=${5:-300}
[ -e "$work" ] && { echo "Choose a new work folder"; exit 1; }
mkdir -p "$work"; work=$(realpath "$work")
export WINEPREFIX="$work/prefix" WINEDEBUG=-all WINEDLLOVERRIDES="mscoree,mshtml=;winemenubuilder.exe=d"
Xvfb ":$screen" -screen 0 640x480x24 >/dev/null 2>&1 & xvfb=$!
trap 'wineserver -k || true; kill $xvfb || true' EXIT
export DISPLAY=":$screen"; unset WAYLAND_DISPLAY; sleep 1
wineboot -i >/dev/null 2>&1
mkdir -p "$WINEPREFIX/drive_c/CD" "$WINEPREFIX/drive_c/KK"
cp -r "$disc/FILES" "$WINEPREFIX/drive_c/CD/Files"
cp "$disc/MMATHS95.EXE" "$WINEPREFIX/drive_c/KK/ggmkk.exe"; cp "$disc/SAVES.CST" "$WINEPREFIX/drive_c/KK/saves.cst"
chmod -R u+w "$WINEPREFIX/drive_c/CD" "$WINEPREFIX/drive_c/KK"
printf 'on startup\r\n    global gCD,glang\r\n    set the centerStage to TRUE\r\n    set gCD = "D:\\OS"\r\n    set glang = "%s"\r\n    append the searchpath, "C:\\CD\\Files\\"\r\n    append the searchpath, "C:\\KK\\"\r\nend startup\r\n' "$lang" > "$WINEPREFIX/drive_c/KK/Lingo.ini"
cd "$WINEPREFIX/drive_c/KK"; wine ggmkk.exe >/dev/null 2>&1 &
sleep "$seconds"
