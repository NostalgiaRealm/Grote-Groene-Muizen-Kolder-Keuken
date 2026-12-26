on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "file")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("file")
end
