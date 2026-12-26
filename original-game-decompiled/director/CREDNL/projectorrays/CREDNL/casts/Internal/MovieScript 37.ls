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
end

on nosave
  playcredits()
end

on saveit
  repeat with x = 6 to 8
    set the visible of sprite x to 0
  end repeat
  repeat with x = 10 to 12
    set the visible of sprite x to 1
  end repeat
  put EMPTY into field "username"
end

on selectnext
  global mymarkers
  if the number of lines in mymarkers = 1 then
    set mymarkers to field "markerlist"
  end if
  put the number of lines in mymarkers
  set gomarker to random(the number of lines in mymarkers)
  set mymarker to line gomarker of mymarkers
  delete line gomarker of mymarkers
  go(mymarker)
end

on entered
  saveinfo()
  repeat with x = 6 to 8
    set the visible of sprite x to 1
  end repeat
  repeat with x = 10 to 12
    set the visible of sprite x to 1
  end repeat
  playcredits()
end

on saveinfo
  global homedrive, micecaught, spritelist
  set homedrive to the pathName
  repeat with x = 1 to the number of chars in field "username"
    if char x of (field "username") <> "," then
      put char 1 of (field "username") into char x of userName
      next repeat
    end if
    put " " into char x of userName
  end repeat
  set myfile to FileIO(mnew, "append", homedrive & "saveinfo.txt")
  myfile(mWriteString, field "username" & "," & micecaught & "," & spritelist & RETURN)
  myfile(mdispose)
end

on playcredits
  go(1, "credits.dir")
end
