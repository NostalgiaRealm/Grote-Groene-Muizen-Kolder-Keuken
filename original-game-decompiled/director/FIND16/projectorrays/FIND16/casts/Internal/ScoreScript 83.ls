on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "lid2")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("lid2")
end
