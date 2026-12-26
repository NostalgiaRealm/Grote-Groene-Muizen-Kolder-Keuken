on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "box2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("box2")
end
