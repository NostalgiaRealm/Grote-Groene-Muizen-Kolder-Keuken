on exitFrame
  set nn to the name of member 1 of castLib "temp"
  if (nn = EMPTY) or (nn = " ") then
    play done
  else
    go(the frame + 1)
  end if
end
