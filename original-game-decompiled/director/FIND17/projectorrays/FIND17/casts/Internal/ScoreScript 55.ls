on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "pumpkin")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("pumpkin")
end
