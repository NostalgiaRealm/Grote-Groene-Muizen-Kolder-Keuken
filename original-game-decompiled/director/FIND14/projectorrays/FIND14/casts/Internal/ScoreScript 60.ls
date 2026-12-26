on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "frame2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("frame2")
end
