on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "board")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("board")
end
