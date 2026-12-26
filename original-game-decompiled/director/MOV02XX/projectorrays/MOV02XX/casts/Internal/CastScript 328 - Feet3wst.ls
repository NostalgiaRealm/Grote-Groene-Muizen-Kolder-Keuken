on mouseUp
  global selected
  puppetSprite(the clickOn, 1)
  set vTmp to the memberNum of sprite the clickOn
  if vTmp = 323 then
    set the memberNum of sprite the clickOn to 328
    setAt(selected, the clickOn - 12, 1)
  else
    set the memberNum of sprite the clickOn to 323
    setAt(selected, the clickOn - 12, 0)
  end if
  updateStage()
end
