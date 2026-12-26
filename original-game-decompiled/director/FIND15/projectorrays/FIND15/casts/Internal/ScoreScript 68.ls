on mouseUp
  global stuff, room
  set soundnum to getOne(stuff, "books")
  sound playFile 1, the pathName & "roomsnds\" & room & soundnum & ".aif"
  go("books")
end
