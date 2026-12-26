on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "weights")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("weights")
end
