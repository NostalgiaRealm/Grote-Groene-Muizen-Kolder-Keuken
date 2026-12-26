on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "glass")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("glass")
end
