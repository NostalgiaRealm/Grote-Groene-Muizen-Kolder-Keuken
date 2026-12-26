on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "lamp2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("lamp2")
end
