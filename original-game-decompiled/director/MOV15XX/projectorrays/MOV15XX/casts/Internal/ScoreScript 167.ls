on exitFrame
  global gClick, gClickLast, gCurrent, gLast, gTotal, gClickfirst, gLevel, ganimal
  set gCurrent to 1
  set gLast to 0
  set gClick to 39
  set gClickLast to 39
  set gClickfirst to 39
  set ganimal to 173
  if gLevel = 1 then
    set x to 1000
  else
    set x to 0
  end if
  repeat with vX = 15 to 39
    puppetSprite(vX, 1)
    set the memberNum of sprite vX to 173 + vX
  end repeat
  puppetSprite(40, 1)
  set the memberNum of sprite 39 to 239
  puppetSprite(39, 0)
end
