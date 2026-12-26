on mouseDown
  global gClick, gPosH, gPosV, lPlaceList, gSpritePosh, gSpritePosv, gclicked, gremember
  set gClick to the clickOn
  if sprite gClick intersects sprite(9) then
    set vloch to getaProp(gSpritePosh, gClick)
    set vlocv to getaProp(gSpritePosv, gClick)
    set the locH of sprite gClick to vloch
    set the locV of sprite gClick to vlocv
    set vTmp to getPos(lPlateList, the memberNum of sprite gClick)
    deleteAt(lPlateList, vTmp)
    puppetSound(1, "pop")
    updateStage()
  else
    set gPosH to the locH of sprite gClick
    set gPosV to the locV of sprite gClick
    set gMove to 1
    if (gClick > 25.0) and (gClick < 45) then
      set gclicked to 1
      set gremember to gClick
      set the visible of sprite gremember to 0
      puppetSprite(gClick, 1)
      puppetSprite(48, 1)
      set the memberNum of sprite 48 to the memberNum of sprite gClick
      set the locH of sprite 48 to the locH of sprite gClick
      set the locV of sprite 48 to the locV of sprite gClick
      puppetSound(1, "back")
      updateStage()
    else
      nothing()
    end if
  end if
end
