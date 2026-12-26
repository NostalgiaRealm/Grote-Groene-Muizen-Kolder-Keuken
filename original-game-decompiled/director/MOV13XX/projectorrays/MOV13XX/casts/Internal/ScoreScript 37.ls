on enterFrame
  global gLevel, required
  if count(required) = 0 then
    go("chefyes")
    exit
  end if
  case gLevel of
    1:
      go("level1")
    2:
      go("level2")
    3:
      go("level3")
  end case
end
