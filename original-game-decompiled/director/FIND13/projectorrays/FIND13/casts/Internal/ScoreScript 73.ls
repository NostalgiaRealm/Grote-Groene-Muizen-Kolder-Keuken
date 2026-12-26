on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "bowl")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("bowl")
end
