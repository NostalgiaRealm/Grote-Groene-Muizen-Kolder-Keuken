on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "chest")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("chest")
end
