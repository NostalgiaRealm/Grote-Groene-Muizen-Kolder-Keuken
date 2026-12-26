on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "cloth")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("cloth")
end
