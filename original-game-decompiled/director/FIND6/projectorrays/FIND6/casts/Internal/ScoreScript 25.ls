on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "blamp")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("blamp")
end
