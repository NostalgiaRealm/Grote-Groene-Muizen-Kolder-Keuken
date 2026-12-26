on moveback
  global gLevel, orangelist, routetaken, lastsquare, moves, sqrclicked, route
  set the memberNum of sprite (sqrclicked + 3) to the memberNum of sprite (sqrclicked + 3) - 4
  updateStage()
  deleteAt(routetaken, moves)
  set moves to moves - 1
  if moves > 0 then
    set lastsquare to getAt(routetaken, moves)
  else
    set lastsquare to 1
  end if
end
