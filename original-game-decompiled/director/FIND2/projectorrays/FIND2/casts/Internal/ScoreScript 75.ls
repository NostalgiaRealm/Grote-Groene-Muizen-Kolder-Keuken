on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "duck")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("duck")
end
