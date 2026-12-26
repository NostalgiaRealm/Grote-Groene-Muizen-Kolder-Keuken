on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "cup")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("cup")
end
