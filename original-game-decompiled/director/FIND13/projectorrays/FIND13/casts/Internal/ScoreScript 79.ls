on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "hat")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("hat")
end
