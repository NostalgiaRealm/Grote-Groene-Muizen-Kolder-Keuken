on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "dart")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("dart")
end
