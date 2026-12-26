on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "box")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("box")
end
