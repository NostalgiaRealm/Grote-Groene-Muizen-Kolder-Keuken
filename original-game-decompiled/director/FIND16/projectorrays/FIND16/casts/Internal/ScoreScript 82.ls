on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "cake")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("cake")
end
