on mouseUp
  global gLevel
  puppetSprite(3, 0)
  if gLevel = 3 then
    go("L3Move")
  else
    go("Move")
  end if
end
