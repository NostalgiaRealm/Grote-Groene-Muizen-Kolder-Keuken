on enterFrame
  global gTmp, gMem, gMemNum
  puppetSprite(42, 1)
  set vTmp to random(4)
  case vTmp of
    1:
      set the memberNum of sprite 42 to 206
      set gMem to 206
    2:
      set the memberNum of sprite 42 to 211
      set gMem to 211
    3:
      set the memberNum of sprite 42 to 216
      set gMem to 216
    4:
      set the memberNum of sprite 42 to 221
      set gMem to 221
  end case
  set gMemNum to gMem
  repeat with a = 11 to 37
    puppetSprite(a, 1)
    set the visible of sprite a to 1
  end repeat
  updateStage()
end
