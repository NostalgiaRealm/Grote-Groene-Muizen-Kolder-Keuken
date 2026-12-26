on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "shoe")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("shoe")
end
