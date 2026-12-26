on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "dog")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("dog")
end
