on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "drawer2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("drawer2")
end
