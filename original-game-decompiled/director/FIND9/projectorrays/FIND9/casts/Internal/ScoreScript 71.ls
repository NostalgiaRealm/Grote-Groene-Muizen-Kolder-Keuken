on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "under")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("under")
end
