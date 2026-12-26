on mouseUp
  global gTaskMass, gLeftMass, gRightMass, grightnum, gleftnum
  set the visible of sprite the clickOn to 0
  set the member of sprite the clickOn to 58
  if the clickOn < 26 then
    set vX to getPos(lFruitBalance, the clickOn)
    set Fruit to getPropAt(lFruitBalance, vX)
  else
    set vX to getPos(RFruitBalance, the clickOn)
    set Fruit to getPropAt(RFruitBalance, vX)
  end if
  case Fruit of
    "apple":
      set Fweight to 200
    "straw":
      set Fweight to 50
    "orange":
      set Fweight to 250
    "plum":
      set Fweight to 100
    "tomato":
      set Fweight to 150
  end case
  if the clickOn < 26 then
    set gLeftMass to gLeftMass - Fweight
    deleteAt(lFruitBalance, vX)
    addProp(lFruitBalance, #null, the clickOn)
    set gleftnum to gleftnum - 1
  else
    set gRightMass to gRightMass - Fweight
    deleteAt(RFruitBalance, vX)
    addProp(RFruitBalance, #null, the clickOn)
    set grightnum to grightnum - 1
  end if
  puppetSound(1, "metfru")
  hSetLevel()
  updateStage()
end
