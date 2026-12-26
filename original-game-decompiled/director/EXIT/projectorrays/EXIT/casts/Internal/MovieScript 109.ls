on startexit
  global mymarkers
  cursor(-1)
  repeat with x = 10 to 12
    set the visible of sprite x to 0
  end repeat
  set mymarkers to field "markerlist"
  set gomarker to random(the number of lines in mymarkers)
  set mymarker to line gomarker of mymarkers
  delete line gomarker of mymarkers
  go(mymarker)
  set the mouseDownScript to EMPTY
  set the exitLock to 0
end

on nosave
  go("endit")
  play done
end

on saveit
  repeat with x = 14 to 16
    set the visible of sprite x to 0
  end repeat
  repeat with x = 10 to 12
    set the visible of sprite x to 1
  end repeat
  put EMPTY into field "username"
  set the editableText of sprite 11 to 1
  set the keyDownScript to "if the keycode = 36  then entered"
end

on selectnext
  global mymarkers
  if the number of lines in mymarkers = 1 then
    set mymarkers to field "markerlist"
  end if
  set gomarker to random(the number of lines in mymarkers)
  set mymarker to line gomarker of mymarkers
  delete line gomarker of mymarkers
  go(mymarker)
end

on entered
  saveinfo()
  repeat with x = 14 to 16
    set the visible of sprite x to 1
  end repeat
  repeat with x = 10 to 12
    set the visible of sprite x to 1
  end repeat
  play done
end

on saveinfo
  global gLevel, gPlayedList, gname
  set gname to the text of field "username"
  set tmpcastlist to []
  set ch to the number of chars in gname
  repeat with n = 1 to the number of castMembers of castLib "temp"
    set nm to char 1 to ch of (the name of member n of castLib "temp")
    set nm2 to char 1 to (ch + 3) of (the name of member n of castLib "temp")
    if nm2 = (gname & " - ") then
      append(tmpcastlist, n)
      next repeat
    end if
    if nm = gname then
      append(tmpcastlist, n)
    end if
  end repeat
  set x to count(tmpcastlist)
  if x > 0 then
    set x to x + 1
    set gname to gname & " - " & x
  end if
  repeat with n = 1 to the number of castMembers of castLib "temp"
    if the text of member n of castLib "temp" = "blank" then
      set blank to n
      exit repeat
    end if
  end repeat
  if (gname = EMPTY) or (gname = " ") then
    set gname to "game" & string(blank)
  end if
  set the name of member blank of castLib "temp" to gname
  set savetext to gLevel & RETURN & gPlayedList
  put savetext into field gname
  save(castLib "temp")
end

on playcredits
  go("endit")
  updateStage()
  go(1, "credits")
end
