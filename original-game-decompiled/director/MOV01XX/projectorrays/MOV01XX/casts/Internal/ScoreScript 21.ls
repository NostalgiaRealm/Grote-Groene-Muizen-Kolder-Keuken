on enterFrame
  global gLevel, orangelist, routetaken, lastsquare, moves, forward
  case gLevel of
    1:
      glevel1()
    2:
      glevel2()
    3:
      glevel3()
  end case
  set routetaken to []
  repeat with a = 2 to 24
    set the memberNum of sprite (a + 3) to getAt(orangelist, a)
  end repeat
  updateStage()
  set the updateLock to 0
  set lastsquare to 1
  set moves to 0
  set forward to 0
end

on exitFrame
  pause()
end
