on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "door2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("door2")
end
