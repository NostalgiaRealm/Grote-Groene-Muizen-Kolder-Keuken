on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "pedestal")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("pedestal")
end
