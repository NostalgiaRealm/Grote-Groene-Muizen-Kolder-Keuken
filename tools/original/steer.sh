#!/bin/bash
# Steers the original started by start.sh (WORK = its work folder):
#   steer.sh WORK DISPLAY run 'LINGO'    runs statements when no handler runs (lines separated by \n)
#   steer.sh WORK DISPLAY value 'EXPR'   prints the value of an expression
#   steer.sh WORK DISPLAY shot FILE.png | click X Y | down X Y | move X Y | up | key NAME | type TEXT
kk="$1/prefix/drive_c/KK"; export DISPLAY=":$2"; unset WAYLAND_DISPLAY
send() { rm -f "$kk/out.txt"; printf '%b' "$1" | tr '\n' '\r' > "$kk/cmd.new"; mv "$kk/cmd.new" "$kk/cmd.txt"; for k in $(seq 200); do [ -e "$kk/out.txt" ] && { tr '\r' '\n' < "$kk/out.txt"; echo; return 0; }; sleep 0.05; done; rm -f "$kk/cmd.txt"; echo "no answer" >&2; return 1; }
focus() { xdotool windowfocus "$(xdotool search --name '^ggmkk$' | head -1)"; sleep 0.1; }
case "$3" in
  run) send "$4" >/dev/null ;;
  value) send "=$4" ;;
  shot) import -window root -depth 8 "$4" ;;
  click) xdotool mousemove "$4" "$5"; sleep 0.15; xdotool mousedown 1; sleep 0.15; xdotool mouseup 1 ;;
  down) xdotool mousemove "$4" "$5"; sleep 0.15; xdotool mousedown 1 ;;
  move) xdotool mousemove "$4" "$5" ;;
  up) xdotool mouseup 1 ;;
  key) focus; xdotool key "$4" ;;
  type) focus; xdotool type --delay 120 -- "$4" ;;
esac
