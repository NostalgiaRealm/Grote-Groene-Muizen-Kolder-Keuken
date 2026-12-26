on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "teapot")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("teapot")
end
