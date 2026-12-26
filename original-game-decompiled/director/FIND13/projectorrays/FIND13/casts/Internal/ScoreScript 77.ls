on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "cash")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("cash")
end
