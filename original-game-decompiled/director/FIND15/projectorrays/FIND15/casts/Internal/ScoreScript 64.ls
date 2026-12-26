on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "pencil")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("pencil")
end
