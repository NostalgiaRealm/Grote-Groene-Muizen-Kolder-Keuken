on startMovie
  global hitlist, gLevel, gsecondlook, sqmade, gSnd
  set gSnd to 1
  set sqmade to 0
  set gsecondlook to 0
  if voidp(gLevel) = 1 then
    set gLevel to 2
  end if
  puppetSprite(6, 1)
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end
