on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "things")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("things")
end
