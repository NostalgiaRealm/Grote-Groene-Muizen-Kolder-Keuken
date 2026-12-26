on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "suitcase")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("suitcase")
end
