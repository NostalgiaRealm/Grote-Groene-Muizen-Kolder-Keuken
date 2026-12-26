on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "dress")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("dress")
end
