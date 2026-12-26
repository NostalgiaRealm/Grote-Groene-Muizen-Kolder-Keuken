global gLevel

on hSetVars
  global gSquare, gRectangle, gCircle, gTriangle, gLevel
  if voidp(gLevel) then
    set gLevel to 2
  end if
  set gSquare to 0
  set gRectangle to 0
  set gCircle to 0
  set gTriangle to 0
end

on hCountTime x
  startTimer()
  repeat while the timer < (60 * x)
    nothing()
  end repeat
end
