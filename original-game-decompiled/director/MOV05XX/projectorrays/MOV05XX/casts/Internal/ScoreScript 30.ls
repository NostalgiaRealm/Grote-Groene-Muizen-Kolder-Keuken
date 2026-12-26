on exitFrame
  global oldglass, gLevel
  settlecontents()
  moveoldg()
  set oldglass to 0
  go("setup")
  if gLevel = 3 then
    checklevel3()
  else
    checklevels()
  end if
end
