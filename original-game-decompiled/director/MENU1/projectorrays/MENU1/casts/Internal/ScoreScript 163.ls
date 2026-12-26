on exitFrame
  global gLang
  set nn to the name of member 1 of castLib "temp"
  if ((nn = EMPTY) or (nn = " ")) and (gLang = "eng") then
    go(label("askeng") - 1)
  else
    if ((nn = EMPTY) or (nn = " ")) and (gLang = "nl") then
      go(label("asknl") - 1)
    else
      if gLang = "eng" then
        go("loadeng")
      else
        go("loadnl")
      end if
    end if
  end if
end
