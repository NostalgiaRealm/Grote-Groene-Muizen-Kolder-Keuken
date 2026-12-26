on exitFrame
  global gLgame, gHole, solution, blocked
  set gLgame to random(4)
  puppetSprite(2, 1)
  put gLgame
  case gLgame of
    1:
      set the member of sprite 2 to member "Level3-1"
      set solution to [0, 0, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 0, 0, 1, 1, 0, 0, 0, 0, 1, 1, 1, 0, 0, 1, 0, 0, 0, 0]
      set gHole to 6
    2:
      set the member of sprite 2 to member "Level3-2"
      set solution to [0, 0, 0, 0, 1, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
      set gHole to 6
    3:
      set the member of sprite 2 to member "Level3-3"
      set solution to [0, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 1, 1, 1, 1, 0, 0, 1, 0, 0, 0, 0, 1, 0, 0, 0, 0]
      set gHole to 4
    4:
      set the member of sprite 2 to member "Level3-4"
      set solution to [0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 1, 0, 0, 0, 1, 1, 0, 0, 0]
      set gHole to 2
  end case
end
