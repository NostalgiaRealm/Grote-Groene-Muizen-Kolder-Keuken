on htomato
  if sprite 47 intersects 18 then
    hOnBal("Tomato", 1)
  else
    if sprite 47 intersects 17 then
      hOnBal("Tomato", 2)
    else
      hBack()
    end if
  end if
end
