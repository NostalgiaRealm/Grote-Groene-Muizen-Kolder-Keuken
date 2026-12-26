on glevel1
  global orangelist, route
  set the visible of sprite 46 to 0
  set r to random(8)
  case r of
    1:
      set orangelist to [0, 1, 1, 0, 2, 1, 0, 1, 2, 1, 2, 0, 2, 1, 0, 1, 2, 0, 1, 2, 1, 1, 2, 2, 0]
      set route to [6, 11, 16, 17, 22, 23, 24, 25]
    2:
      set orangelist to [0, 1, 2, 2, 0, 2, 0, 1, 1, 0, 2, 1, 1, 2, 0, 0, 1, 0, 1, 2, 0, 1, 2, 1, 0]
      set route to [6, 11, 12, 13, 14, 19, 20, 25]
    3:
      set orangelist to [0, 2, 1, 2, 2, 2, 0, 0, 2, 1, 1, 0, 0, 2, 2, 1, 2, 1, 1, 0, 2, 0, 2, 1, 0]
      set route to [2, 3, 4, 9, 14, 19, 24, 25]
    4:
      set orangelist to [0, 1, 1, 1, 2, 1, 1, 0, 2, 0, 1, 1, 1, 2, 2, 2, 0, 2, 1, 0, 0, 0, 2, 2, 0]
      set route to [6, 11, 12, 13, 18, 23, 24, 25]
    5:
      set orangelist to [0, 2, 1, 1, 2, 1, 0, 1, 2, 2, 2, 0, 0, 0, 1, 2, 2, 1, 2, 1, 0, 1, 1, 2, 0]
      set route to [6, 11, 16, 17, 18, 19, 24, 25]
    6:
      set orangelist to [0, 1, 0, 1, 0, 1, 1, 2, 0, 2, 2, 1, 2, 0, 2, 2, 0, 1, 0, 0, 2, 2, 1, 1, 0]
      set route to [6, 11, 16, 21, 22, 23, 24, 25]
    7:
      set orangelist to [0, 2, 2, 1, 2, 1, 0, 0, 2, 0, 1, 1, 2, 1, 1, 0, 0, 2, 2, 0, 0, 2, 2, 2, 1, 0]
      set route to [2, 3, 4, 9, 14, 19, 24, 25]
    8:
      set orangelist to [0, 2, 0, 0, 2, 1, 1, 0, 0, 2, 0, 2, 1, 1, 2, 2, 0, 2, 2, 2, 0, 2, 2, 1, 0]
      set route to [2, 7, 12, 13, 18, 19, 20, 25]
  end case
end
