on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "kettle")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("kettle")
end
