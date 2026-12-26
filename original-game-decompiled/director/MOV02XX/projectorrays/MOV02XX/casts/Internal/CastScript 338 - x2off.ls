on mouseUp
  global selected
  puppetSound(1, "select2")
  puppetSprite(the clickOn, 1)
  set vTmp to the memberNum of sprite the clickOn
  if vTmp = 338 then
    set the memberNum of sprite the clickOn to 339
    setAt(selected, the clickOn - 12, 1)
  else
    set the memberNum of sprite the clickOn to 338
    setAt(selected, the clickOn - 12, 0)
  end if
  updateStage()
end
