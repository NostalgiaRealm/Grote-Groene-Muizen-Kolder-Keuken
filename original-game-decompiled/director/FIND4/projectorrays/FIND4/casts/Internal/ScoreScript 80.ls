on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "door1")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("door1")
end
