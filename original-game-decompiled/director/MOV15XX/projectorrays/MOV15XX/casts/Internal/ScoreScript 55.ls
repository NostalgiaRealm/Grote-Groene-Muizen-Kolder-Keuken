on mouseUp
  global gClickOn, lTrackroute
  set gClickOn to the clickOn
  puppetSprite(the clickOn, 1)
  set vIndex to getPos(lTrackroute, gClickOn)
  if vIndex = 0 then
    set the member of sprite gClickOn to member 57
    add(lTrackroute, gClickOn)
  else
    set vLast to getLast(lTrackroute)
    set vTemp to getAt(lTrackroute, vIndex)
    if vLast = vTemp then
      deleteAt(lTrackroute, vIndex)
      set the member of sprite gClickOn to member (gClickOn + 65)
    else
      nothing()
    end if
  end if
  updateStage()
end
