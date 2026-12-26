# Evidence gathered while writing the specification (26 December 2026)

- `disc-sha256.txt`: every file on GGMKK.iso with its SHA-256. The other archive's `IMAGE.img` gives the same ISO after `python3 -I raw2iso.py IMAGE.img out.iso`.
- `original-screens/`: the original in Wine 11.23 on a virtual 640×480 display. `nl` is the normal game, `eng` the same disc with `glang` set to `eng`.
- `run-original.sh`: starts the original that way. Escape skips the films, "Echt niet" at 270,280 answers the load question, 320,240 picks level 2, and 320,240 in the kitchen opens game 4.
- `check-sounds.py`: compares sound names in the scripts with the disc. Run it in a folder with the unpacked disc in `x/` and ProjectorRays output in `dec/<movie>/`.

The original was only taken to the first screen of game 4. Saving, winning, the FIND rooms and the endings were read in the scripts and not played.
