on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "drill")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("drill")
end
