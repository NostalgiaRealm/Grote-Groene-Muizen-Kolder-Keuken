on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "brown")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("brown")
end
