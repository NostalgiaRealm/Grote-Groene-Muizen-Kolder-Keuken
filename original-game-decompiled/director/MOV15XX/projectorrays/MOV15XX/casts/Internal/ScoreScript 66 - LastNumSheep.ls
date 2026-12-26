on mouseUp
  global gClick, gClickLast, lTrackroute
  set gClickLast to gClick
  set gClick to the clickOn
  if sprite gClick intersects sprite(gClickLast) then
    set vIndex to getPos(lTrackroute, gClick)
    if the puppet of sprite gClick = 1 then
      puppetSprite(gClick, 0)
      if vIndex = 0 then
        add(lTrackroute, gClick)
        hCount()
      end if
    else
      set vLast to getLast(lTrackroute)
      set vTemp to getAt(lTrackroute, vIndex)
      if vLast = vTemp then
        deleteAt(lTrackroute, vIndex)
      end if
      puppetSprite(gClick, 1)
    end if
    updateStage()
  else
    set gClick to gClickLast
  end if
end

on hCount
  global lTrackroute, lScoreList, gLevel, lGame1, gTotal
  set vCount to count(lTrackroute)
  if vCount > 6 then
    set gTotal to getAt(lTrackroute, 1)
    repeat with vX = 2 to count(lTrackroute)
      set v1 to getAt(lTrackroute, vX)
      set v2 to value(getAt(lGame1, v1 - 14))
      set gTotal to gTotal + v2
    end repeat
    repeat with vZ = 15 to 39
      puppetSprite(vZ, 0)
    end repeat
    case gLevel of
      1:
        set vTmp to getAt(lScoreList, 5)
      2:
        set vTmp to getAt(lScoreList, 6)
      3:
        set vTmp to getAt(lScoreList, 13)
    end case
    if gTotal = vTmp then
      hPuppetsOff()
      go("sheeptalk")
    else
      hPuppetsOff()
      puppetSound(1, "lose")
      repeat while the soundBusy of 1
      end repeat
      sound playFile 1, "sounds\G15L.aif"
      repeat while the soundBusy of 1
      end repeat
      go("sheep")
    end if
  else
    nothing()
  end if
end
