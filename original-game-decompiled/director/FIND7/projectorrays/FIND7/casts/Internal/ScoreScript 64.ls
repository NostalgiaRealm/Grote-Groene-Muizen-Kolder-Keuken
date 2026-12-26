on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "brush")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("brush")
end
