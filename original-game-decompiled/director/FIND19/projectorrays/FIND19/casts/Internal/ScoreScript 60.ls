on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "bag2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("bag2")
end
