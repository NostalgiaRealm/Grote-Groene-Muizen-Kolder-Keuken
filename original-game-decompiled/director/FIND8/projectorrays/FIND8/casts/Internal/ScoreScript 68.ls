on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "pot")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("pot")
end
