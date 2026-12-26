on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "aid")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("aid")
end
