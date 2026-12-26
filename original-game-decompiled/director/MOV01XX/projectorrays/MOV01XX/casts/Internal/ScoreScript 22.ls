on mouseUp
  global gLevel, orangelist, routetaken, lastsquare, moves, sqrclicked, forward, total, target
  set sqrclicked to the clickOn - 3
  if (sqrclicked = lastsquare) and (forward = 1) then
    puppetSound(1, "back")
    moveback()
    if gLevel = 3 then
      set total to total - getAt(orangelist, sqrclicked)
    end if
    set forward to 0
  else
    set j to abs(sqrclicked - lastsquare)
    if ((j = 1) or (j = 5)) and (getPos(routetaken, sqrclicked) = 0) then
      if (getAt(orangelist, sqrclicked) <> 0) or (sqrclicked = 25) then
        moveone()
        set forward to 1
        if gLevel = 3 then
          set total to getAt(orangelist, sqrclicked) + total
        end if
      else
        puppetSound(1, "back")
      end if
    end if
  end if
end
