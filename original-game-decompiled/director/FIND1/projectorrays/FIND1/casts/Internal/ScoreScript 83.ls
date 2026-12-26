on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "ball")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("ball")
end
