on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "case")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("case2")
end
