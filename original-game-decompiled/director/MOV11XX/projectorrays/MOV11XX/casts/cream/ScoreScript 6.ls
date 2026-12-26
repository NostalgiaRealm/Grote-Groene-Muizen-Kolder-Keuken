on mouseUp
  global gClick, linList
  set vTmp to getPos(linList, gClick)
  if vTmp > 0 then
    if sprite gClick intersects sprite(8) then
      add(linList, gClick)
    else
      delete(linList, vTmp)
    end if
  end if
end
