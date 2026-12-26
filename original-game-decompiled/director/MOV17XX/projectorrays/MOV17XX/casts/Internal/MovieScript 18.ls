on score arrind
  global player, scores, nums, gLevel, sqmade
  case player of
    1:
      set the memberNum of sprite (arrind + 3) to the memberNum of sprite (arrind + 3) + 1
    2:
      set the memberNum of sprite (arrind + 3) to the memberNum of sprite (arrind + 3) + 2
  end case
  updateStage()
  set sqmade to sqmade + 1
  if gLevel <> 3 then
    setAt(scores, player, getAt(scores, player) + 1)
    addnum()
  else
    set incnum to getAt(nums, arrind)
    setAt(scores, player, getAt(scores, player) + incnum)
    addnum()
  end if
  dobing()
end

on checkthescore
  global player, scores, nums, gLevel, sqmade
  if gLevel <> 3 then
    if (getAt(scores, 1) + getAt(scores, 2)) > 24 then
      if getAt(scores, 1) > getAt(scores, 2) then
        go("player win")
        exit
      else
        go("computer win")
        exit
      end if
    end if
  else
    if sqmade > 24 then
      if getAt(scores, 1) > getAt(scores, 2) then
        go("player win")
        exit
      else
        go("computer win")
        exit
      end if
    end if
  end if
end
