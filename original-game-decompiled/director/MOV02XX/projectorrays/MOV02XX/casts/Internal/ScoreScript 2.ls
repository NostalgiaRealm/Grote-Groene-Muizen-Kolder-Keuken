on exitFrame
  global gLgame, gHole, solution, blocked
  set gLgame to random(6)
  puppetSprite(2, 1)
  case gLgame of
    1:
      set the member of sprite 2 to member "Level1-1"
      set solution to [0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
      set gHole to 4
    2:
      set the member of sprite 2 to member "Level1-2"
      set solution to [0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 1, 0, 0]
      set gHole to 6
    3:
      set the member of sprite 2 to member "Level1-3"
      set solution to [0, 0, 1, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0]
      set gHole to 3
    4:
      set the member of sprite 2 to member "Level1-4"
      set solution to [0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
      set gHole to 3
    5:
      set the member of sprite 2 to member "Level1-5"
      set solution to [0, 0, 0, 0, 0, 1, 1, 0, 1, 1, 1, 1, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0, 1, 1, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0]
      set gHole to 6
    6:
      set the member of sprite 2 to member "Level1-6"
      set solution to [1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0]
      set gHole to 1
  end case
end
