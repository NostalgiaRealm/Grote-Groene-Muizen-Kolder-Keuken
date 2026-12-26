on exitFrame
  global gLang
  puppetSprite(10, 1)
  puppetSprite(14, 1)
  if gLang = "eng" then
    set the memberNum of sprite 10 to member "nameE"
    set the memberNum of sprite 14 to member "saveE"
  else
    set the memberNum of sprite 10 to member "nameNL"
    set the memberNum of sprite 14 to member "saveNL"
  end if
end
