on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "pins")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("pins")
end
