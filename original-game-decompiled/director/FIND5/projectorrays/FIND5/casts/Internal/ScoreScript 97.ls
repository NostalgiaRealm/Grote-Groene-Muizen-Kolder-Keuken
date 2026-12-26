on exitFrame
  global stuff, room
  set soundnum to getOne(stuff, "mouse")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("mouse")
end
