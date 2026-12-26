on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "fire")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("fire")
end
