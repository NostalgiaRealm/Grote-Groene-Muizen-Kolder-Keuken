on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "tile2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("tile2")
end
