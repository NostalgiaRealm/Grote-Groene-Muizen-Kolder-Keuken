on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "bottle")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("bottle")
end
