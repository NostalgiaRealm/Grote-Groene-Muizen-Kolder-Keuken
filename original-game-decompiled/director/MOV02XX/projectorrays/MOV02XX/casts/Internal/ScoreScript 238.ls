on exitFrame
  unLoad()
  set the keyDownScript to EMPTY
  repeat while the soundBusy of 1
    if the mouseDown then
      sound stop 1
    end if
  end repeat
  go("setup")
end
