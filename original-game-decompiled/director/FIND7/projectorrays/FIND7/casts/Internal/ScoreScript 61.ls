on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "flowers")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("flowers")
end
