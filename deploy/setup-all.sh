#!/bin/bash
# Both one-time steps with root on the web server: the game folder with its nginx snippet, and the preview tags.
#     sudo bash setup-all.sh
set -euo pipefail
cd "$(dirname "$0")"
bash ./server-setup.sh
bash ./server-add-preview.sh
