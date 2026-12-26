on exitFrame
  global gClick, gClickLast, gCurrent, gLast, gTotal, gClickfirst, gLevel, ganimal
  set gLast to 0
  set gCurrent to 1
  set gClick to 38
  set gClickLast to 38
  set gClickfirst to 38
  set ganimal to 305
  if gLevel = 1 then
    set x to 1000
  else
    set x to 0
  end if
  repeat with vX = 15 to 39
    puppetSprite(vX, 1)
    set the memberNum of sprite vX to 305 + x + vX
  end repeat
  puppetSprite(40, 1)
  set the memberNum of sprite 38 to 371
  puppetSprite(38, 0)
end
