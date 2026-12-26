on glevel2
  global orangelist, route
  set the visible of sprite 46 to 0
  set r to random(8)
  case r of
    1:
      set orangelist to [0, 3, 2, 2, 3, 3, 3, 2, 1, 4, 2, 2, 1, 3, 3, 4, 2, 3, 4, 3, 1, 2, 2, 4, 0]
      set route to [6, 11, 16, 17, 18, 19, 24, 25]
    2:
      set orangelist to [0, 2, 4, 1, 4, 2, 2, 3, 2, 1, 3, 3, 3, 3, 2, 4, 3, 3, 2, 4, 2, 4, 3, 4, 0]
      set route to [6, 11, 16, 17, 22, 23, 24, 25]
    3:
      set orangelist to [0, 2, 1, 2, 4, 1, 1, 3, 2, 1, 4, 3, 3, 4, 2, 1, 2, 2, 2, 1, 4, 1, 3, 2, 0]
      set route to [6, 11, 12, 13, 14, 19, 24, 25]
    4:
      set orangelist to [0, 1, 3, 3, 4, 2, 4, 3, 2, 2, 4, 1, 3, 2, 3, 3, 1, 1, 2, 2, 3, 1, 2, 1, 0]
      set route to [6, 7, 8, 13, 14, 15, 20, 25]
    5:
      set orangelist to [0, 3, 4, 1, 2, 4, 3, 2, 3, 4, 2, 2, 2, 1, 2, 2, 4, 2, 3, 2, 1, 2, 2, 3, 0]
      set route to [6, 7, 12, 17, 18, 19, 24, 25]
    6:
      set orangelist to [0, 2, 1, 4, 1, 3, 3, 3, 4, 3, 2, 3, 3, 2, 2, 2, 2, 1, 2, 2, 4, 2, 2, 4, 0]
      set route to [6, 7, 8, 9, 14, 19, 24, 25]
    7:
      set orangelist to [0, 3, 4, 2, 1, 4, 2, 4, 3, 3, 2, 1, 3, 2, 4, 2, 3, 1, 2, 2, 4, 3, 4, 2, 0]
      set route to [2, 3, 8, 9, 10, 15, 20, 25]
    8:
      set orangelist to [0, 3, 3, 4, 3, 3, 2, 3, 2, 1, 2, 1, 3, 2, 1, 3, 2, 4, 2, 2, 4, 2, 2, 1, 0]
      set route to [2, 3, 8, 13, 18, 19, 20, 25]
  end case
end
