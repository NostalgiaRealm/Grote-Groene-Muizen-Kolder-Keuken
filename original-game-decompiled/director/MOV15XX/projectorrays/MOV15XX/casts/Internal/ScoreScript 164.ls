on exitFrame
  global gClick, gClickLast, gCurrent, gLast, gTotal, gClickfirst, gLevel, ganimal
  set gLast to 0
  set gCurrent to 1
  set gClick to 28
  set gClickLast to 28
  set gClickfirst to 28
  set ganimal to 239
  if gLevel = 1 then
    set x to 1000
  else
    set x to 0
  end if
  repeat with vX = 15 to 39
    puppetSprite(vX, 1)
    set the memberNum of sprite vX to 239 + x + vX
  end repeat
  puppetSprite(40, 1)
  set the memberNum of sprite 28 to 294
  puppetSprite(28, 0)
end
