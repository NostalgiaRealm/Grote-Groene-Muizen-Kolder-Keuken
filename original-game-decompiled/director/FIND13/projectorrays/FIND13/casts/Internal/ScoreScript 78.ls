on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "umbrella")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("umberella")
end
