on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "red")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("red")
end
