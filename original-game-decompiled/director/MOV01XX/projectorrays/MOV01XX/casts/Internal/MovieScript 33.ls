on glevel3
  global orangelist, route, target, total
  set the visible of sprite 46 to 1
  set total to 0
  set r to random(8)
  case r of
    1:
      set orangelist to [0, 3, 2, 2, 3, 3, 3, 2, 1, 4, 2, 2, 1, 3, 3, 4, 2, 3, 4, 3, 1, 2, 2, 4, 0]
    2:
      set orangelist to [0, 2, 4, 1, 4, 2, 2, 3, 2, 1, 3, 3, 3, 3, 2, 4, 3, 3, 2, 4, 2, 4, 3, 4, 0]
    3:
      set orangelist to [0, 2, 1, 2, 4, 1, 1, 3, 2, 1, 4, 3, 3, 4, 2, 1, 2, 2, 2, 1, 4, 1, 3, 2, 0]
    4:
      set orangelist to [0, 1, 3, 3, 4, 2, 4, 3, 2, 2, 4, 1, 3, 2, 3, 3, 1, 1, 2, 2, 3, 1, 2, 1, 0]
    5:
      set orangelist to [0, 3, 4, 1, 2, 4, 3, 2, 3, 4, 2, 2, 2, 1, 2, 2, 4, 2, 3, 2, 1, 2, 2, 3, 0]
    6:
      set orangelist to [0, 2, 1, 4, 1, 3, 3, 3, 4, 3, 2, 3, 3, 2, 2, 2, 2, 1, 2, 2, 4, 2, 2, 4, 0]
    7:
      set orangelist to [0, 3, 4, 2, 1, 4, 2, 4, 3, 3, 2, 1, 3, 2, 4, 2, 3, 1, 2, 2, 4, 3, 4, 2, 0]
    8:
      set orangelist to [0, 3, 3, 4, 3, 3, 2, 3, 2, 1, 2, 1, 3, 2, 1, 3, 2, 4, 2, 2, 4, 2, 2, 1, 0]
  end case
  set target to random(5) + 14
  put target into field "target"
end
