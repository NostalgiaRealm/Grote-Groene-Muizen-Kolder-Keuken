on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "bottles")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("bottles")
end
