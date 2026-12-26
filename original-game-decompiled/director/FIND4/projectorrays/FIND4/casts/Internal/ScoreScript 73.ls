on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "pink")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("pink")
end
