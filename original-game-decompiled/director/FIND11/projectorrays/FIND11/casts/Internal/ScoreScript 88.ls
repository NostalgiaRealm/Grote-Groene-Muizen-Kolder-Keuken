on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "bin")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("bin")
end
