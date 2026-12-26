on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "hay")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("hay")
end
