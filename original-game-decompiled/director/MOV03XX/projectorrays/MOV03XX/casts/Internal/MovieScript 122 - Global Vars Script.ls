global gLevel

on hFindSpace Fruit, x
  global gFruitPlace
  if x = 1 then
    set vX to findPos(lFruitBalance, #null)
    set gFruitPlace to getAt(lFruitBalance, vX)
    deleteProp(lFruitBalance, #null)
    addProp(lFruitBalance, Fruit, gFruitPlace)
  else
    set vX to findPos(RFruitBalance, #null)
    set gFruitPlace to getAt(RFruitBalance, vX)
    deleteProp(RFruitBalance, #null)
    addProp(RFruitBalance, Fruit, gFruitPlace)
  end if
end
