on exitFrame
  global gLang
  if gLang = "eng" then
    go("againeng")
  else
    go("againnl")
  end if
end
