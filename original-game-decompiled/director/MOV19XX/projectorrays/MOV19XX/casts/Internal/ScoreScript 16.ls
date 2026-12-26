on mouseDown
  global myloch, mylocv, myset, gGame
  set myloch to the mouseH
  set mylocv to the mouseV
  set the locH of sprite the clickOn to -500
  set the member of sprite 22 to the member of sprite the clickOn
  updateStage()
  repeat while the mouseDown
    set the locH of sprite 22 to the mouseH
    set the locV of sprite 22 to the mouseV
    updateStage()
    if (abs(the mouseH - the locH of sprite (the clickOn + 8)) < 5) and (abs(the mouseV - the locV of sprite (the clickOn + 8)) < 5) and (the castNum of sprite the clickOn = the castNum of sprite (the clickOn + 8)) then
      set the locH of sprite 22 to -500
      set the locH of sprite the clickOn to the locH of sprite (the clickOn + 8)
      set the locV of sprite the clickOn to the locV of sprite (the clickOn + 8)
      puppetSound("plce")
      set myset to myset + 1
      set the scriptNum of sprite the clickOn to 0
      updateStage()
      if myset = 7 then
        go("done" & gGame)
      end if
      exit
    end if
  end repeat
  updateStage()
end

on mouseUp
  global myloch, mylocv
  if (abs(the mouseH - myloch) < 2) and (abs(the mouseV - mylocv) < 2) then
    set myname to the name of cast the memberNum of sprite the clickOn
    if char 2 of myname <> 6 then
      if the last char in myname = "1" then
        set myname to char 1 to 2 of myname & "4"
      else
        set myname to char 1 to 2 of myname & string(value(the last char in myname) - 1)
      end if
    else
      if the last char in myname = "2" then
        set myname to char 1 to 2 of myname & "1"
      else
        set myname to char 1 to 2 of myname & string(value(the last char in myname) + 1)
      end if
    end if
    set the castNum of sprite the clickOn to the number of member myname
    set the locH of sprite the clickOn to myloch
    set the locV of sprite the clickOn to mylocv
    set the locH of sprite 22 to -500
    puppetSound(1, "turn")
    updateStage()
  else
    set the locH of sprite 22 to -500
    set the locH of sprite the clickOn to the mouseH
    set the locV of sprite the clickOn to the mouseV
    if the locH of sprite the clickOn < 1 then
      set the locH of sprite the clickOn to 20
    end if
    if the locH of sprite the clickOn > 640 then
      set the locH of sprite the clickOn to 620
    end if
    if the locV of sprite the clickOn < 1 then
      set the locV of sprite the clickOn to 20
    end if
    if the locV of sprite the clickOn > 440 then
      set the locV of sprite the clickOn to 420
    end if
    updateStage()
  end if
end
