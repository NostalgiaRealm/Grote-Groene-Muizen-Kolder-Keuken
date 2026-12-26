on mouseUp
  set i to 1
  repeat while i <= 48
    puppetSprite(i, 0)
    set i to i + 1
  end repeat
  go("end")
  updateStage()
  set i to 1
  repeat while i <= 48
    set the visible of sprite i to 1
    set i to i + 1
  end repeat
  updateStage()
  cursor(0)
  puppetSound(1, "ar7")
end
