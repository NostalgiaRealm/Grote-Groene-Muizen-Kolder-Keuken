on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "notes")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("notes")
end
