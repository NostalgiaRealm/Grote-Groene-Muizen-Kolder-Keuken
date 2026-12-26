on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "sheets")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("sheets")
end
