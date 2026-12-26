on startMovie
  repeat with x = 14 to 20
    set the visible of sprite x to 0
  end repeat
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end
