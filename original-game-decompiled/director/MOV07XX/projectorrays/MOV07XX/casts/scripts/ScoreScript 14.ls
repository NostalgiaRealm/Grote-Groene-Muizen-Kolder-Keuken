on enterFrame
  global gPlayedList
  puppetSprite(3, 1)
  hSetVars()
  hSetTask()
  puppetSprite(21, 0)
  set the memberNum of sprite 21 to the number of member "blip"
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
      sound playFile 1, "sounds\G7.aif"
      setaProp(gPlayedList, the movieName, 1)
    end if
  end if
  repeat while the soundBusy of 1
    if the mouseDown then
      sound stop 1
    end if
  end repeat
  set gSnd to 0
end

on exitFrame
  repeat with vX = 15 to 18
    puppetSprite(vX, 1)
  end repeat
  go(the frame + 1)
end
