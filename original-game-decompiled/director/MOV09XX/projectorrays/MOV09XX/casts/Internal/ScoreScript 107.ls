on enterFrame
  global gTmp, gMem, gMemNum
  puppetSprite(42, 1)
  set vTmp to random(4)
  case vTmp of
    1:
      set the memberNum of sprite 42 to 182
      set gMem to 182
    2:
      set the memberNum of sprite 42 to 187
      set gMem to 187
    3:
      set the memberNum of sprite 42 to 192
      set gMem to 192
    4:
      set the memberNum of sprite 42 to 197
      set gMem to 197
  end case
  set gMemNum to gMem
  repeat with a = 11 to 37
    puppetSprite(a, 1)
    set the visible of sprite a to 1
  end repeat
  updateStage()
end
