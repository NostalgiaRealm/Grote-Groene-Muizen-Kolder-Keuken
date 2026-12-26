on exitFrame
  global gSpritePosh, gSpritePosv, gPlayedList, gLevel
  set gSpritePosh to [:]
  set gSpritePosv to [:]
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      sound playFile 2, "sounds\G14.aif"
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
  repeat with vX = 26 to 44
    if the memberNum of sprite vX <> 0 then
      addProp(gSpritePosh, vX, the locH of sprite vX)
      addProp(gSpritePosv, vX, the locV of sprite vX)
    end if
  end repeat
  repeat while soundBusy(2)
    if the mouseDown then
      sound stop 2
    end if
  end repeat
  go(the frame + 1)
end
