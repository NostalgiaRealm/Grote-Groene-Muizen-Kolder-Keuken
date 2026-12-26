on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "fruit")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("fruit")
end
