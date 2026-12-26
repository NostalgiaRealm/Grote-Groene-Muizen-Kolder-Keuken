on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "clothes")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("clothes")
end
