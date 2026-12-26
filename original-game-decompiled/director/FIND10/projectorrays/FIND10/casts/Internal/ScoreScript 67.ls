on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "plaque")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("plaque")
end
