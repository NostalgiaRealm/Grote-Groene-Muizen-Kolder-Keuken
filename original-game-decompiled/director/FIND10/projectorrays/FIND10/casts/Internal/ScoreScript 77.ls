on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "cup2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("cup2")
end
