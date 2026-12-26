on mouseUp
  global gClick, gClickLast, lTrackroute, gClickfirst, gLevel, ganimal, gLastMember
  if lTrackroute = [1] then
    set gClickLast to gClickfirst
  else
    set gClickLast to getLast(lTrackroute)
  end if
  set gClick to the clickOn
  if sprite gClick intersects sprite(gClickLast) then
    set vIndex to getPos(lTrackroute, gClick)
    if the puppet of sprite gClick = 1 then
      if vIndex = 0 then
        puppetSound(1, "select15")
        add(lTrackroute, gClick)
        puppetSprite(gClick, 0)
      end if
    else
      set vLast to getLast(lTrackroute)
      set vTemp to getAt(lTrackroute, vIndex)
      if vLast = vTemp then
        deleteAt(lTrackroute, vIndex)
        puppetSprite(gClick, 1)
      end if
      if gLevel = 1 then
        set x to 1000
      else
        set x to 0
      end if
      set gLastMember to ganimal + x + gClick
    end if
    updateStage()
  else
    set gClick to gClickLast
    puppetSound(1, "boing")
  end if
  hTotal()
end

on hTotal
  global lTrackroute, lScoreList, gLevel, lGame1, gTotal, multi
  set vCount to count(lTrackroute)
  set gTotal to getAt(lTrackroute, 1) * multi
  repeat with vX = 2 to count(lTrackroute)
    set v1 to getAt(lTrackroute, vX)
    set v2 to value(getAt(lGame1, v1 - 14))
    set gTotal to gTotal + (v2 * multi)
  end repeat
  set the text of member 81 to string(gTotal)
end
