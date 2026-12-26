on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "curtain")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("curtain")
end
