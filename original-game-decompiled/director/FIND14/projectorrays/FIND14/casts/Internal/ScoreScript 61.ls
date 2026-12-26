on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "frame3")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("frame3")
end
