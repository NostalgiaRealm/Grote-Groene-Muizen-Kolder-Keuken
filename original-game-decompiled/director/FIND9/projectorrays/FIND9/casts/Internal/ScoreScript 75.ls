on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "wardrobe")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("wardrobe")
end
