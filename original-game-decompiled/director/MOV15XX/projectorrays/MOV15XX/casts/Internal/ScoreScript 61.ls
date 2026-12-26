on exitFrame
  global gClick, gClickLast, gCurrent, gLast, gTotal, gClickfirst, gLevel, ganimal
  set gLast to 0
  set gCurrent to 1
  set gClick to 15
  set gClickLast to 15
  set gClickfirst to 15
  set ganimal to 95
  if gLevel = 1 then
  else
    set x to 0
  end if
  repeat with vX = 15 to 39
    puppetSprite(vX, 1)
    set the memberNum of sprite vX to 95 + x + vX
  end repeat
  puppetSprite(40, 1)
  set the memberNum of sprite 15 to 137
  puppetSprite(15, 0)
  set the text of member 81 to string(gTotal)
end
