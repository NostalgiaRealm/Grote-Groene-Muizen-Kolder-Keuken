on exitFrame
  global gLang
  if gLang = "eng" then
    go(1, "credeng")
  else
    go(1, "crednl")
  end if
end
