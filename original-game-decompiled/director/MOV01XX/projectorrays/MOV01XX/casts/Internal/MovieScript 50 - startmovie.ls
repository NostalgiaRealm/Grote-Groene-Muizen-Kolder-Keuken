on startMovie
  global gSnd
  set gSnd to 1
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end
