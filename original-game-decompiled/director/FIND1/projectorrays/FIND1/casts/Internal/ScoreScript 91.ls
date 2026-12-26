on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "yellow")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("yellow")
end
