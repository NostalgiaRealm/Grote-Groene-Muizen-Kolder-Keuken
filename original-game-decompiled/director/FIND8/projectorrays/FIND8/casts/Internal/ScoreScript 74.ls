on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "cushion")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("cushion")
end
