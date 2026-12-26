on mouseUp
  if sprite 31 intersects sprite(7) then
    puppetSprite(31, 0)
    go("cream")
  else
    nothing()
  end if
end
