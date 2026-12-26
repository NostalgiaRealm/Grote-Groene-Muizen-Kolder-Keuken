on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "photo")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("photo")
end
