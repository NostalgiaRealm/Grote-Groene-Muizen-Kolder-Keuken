on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "spread")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("spread")
end
