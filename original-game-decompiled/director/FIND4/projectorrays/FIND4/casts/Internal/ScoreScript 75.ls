on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "bunch")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("bunch")
end
