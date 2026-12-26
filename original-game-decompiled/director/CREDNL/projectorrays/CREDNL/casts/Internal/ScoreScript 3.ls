on exitFrame
  global gPlayedList
  set numofmice to 0
  set i to 1
  repeat while i <= 19
    if i < 10 then
      if getProp(gPlayedList, "Mov0" & i & "xx.dir") = 2 then
        set numofmice to numofmice + 1
      end if
    else
      if i >= 10 then
        if getProp(gPlayedList, "Mov" & i & "xx.dir") = 2 then
          set numofmice to numofmice + 1
        end if
      end if
    end if
    set i to i + 1
  end repeat
  if numofmice = 19 then
    go("playend")
  else
    go("credits")
  end if
end
