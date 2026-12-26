on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "skirt")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("skirt")
end
