on exitFrame
  global gLgame, gHole, solution, blocked
  set gLgame to random(4)
  puppetSprite(2, 1)
  case gLgame of
    1:
      set the member of sprite 2 to member "Level2-1"
      set solution to [1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0]
      set gHole to 1
    2:
      set the member of sprite 2 to member "Level2-2"
      set solution to [0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
      set gHole to 4
    3:
      set the member of sprite 2 to member "Level2-3"
      set solution to [0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 1, 0, 0]
      set gHole to 2
    4:
      set the member of sprite 2 to member "Level2-4"
      set solution to [0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 0, 1, 1, 1, 1, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0]
      set gHole to 4
  end case
end
