on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "pillow")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("pillow")
end
