on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "sink")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("sink")
end
