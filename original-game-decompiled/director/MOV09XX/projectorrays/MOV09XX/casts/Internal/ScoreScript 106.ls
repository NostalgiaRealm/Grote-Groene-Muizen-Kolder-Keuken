on enterFrame
  global gMem, gLevel
  puppetSprite(9, 1)
  set gMem to random(4)
  set the memberNum of sprite 9 to the number of member ("l" & gLevel & gMem)
  repeat with a = 11 to 37
    puppetSprite(a, 1)
    set the visible of sprite a to 1
  end repeat
end
