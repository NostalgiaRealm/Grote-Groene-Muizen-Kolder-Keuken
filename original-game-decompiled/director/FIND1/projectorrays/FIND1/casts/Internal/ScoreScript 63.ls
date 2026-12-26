on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "block")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("block")
end
