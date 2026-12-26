on startMovie
  global gLevel, total, maxtime
  set total to 0
  put total into field "total"
end

on hCountTime x
  startTimer()
  repeat while the timer < (60 * x)
    nothing()
  end repeat
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end
