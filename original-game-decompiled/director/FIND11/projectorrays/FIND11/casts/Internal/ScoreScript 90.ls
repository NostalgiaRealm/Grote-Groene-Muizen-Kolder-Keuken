on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "rug")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("rug")
end
