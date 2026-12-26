on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "drawer1")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("drawer1")
end
