on hPlum
  if sprite 47 intersects sprite(18) then
    hOnBal("Plum", 1)
  else
    if sprite 47 intersects 17 then
      hOnBal("Plum", 2)
    else
      hBack()
    end if
  end if
end
