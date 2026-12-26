on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "burger")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("burger")
end
