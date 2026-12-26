on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "tails")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("tails")
end
