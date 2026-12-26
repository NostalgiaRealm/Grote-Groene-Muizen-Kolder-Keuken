on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "basket")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("basket")
end
