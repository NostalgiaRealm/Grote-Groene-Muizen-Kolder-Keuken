on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "shoes")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("shoes")
end
