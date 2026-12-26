on hCLickitems
  global gClickOn, gClickCast, gClickOnLast
  set gClickOnLast to gClickOn
  set gClickOn to the clickOn
  puppetSprite(gClickOn, 1)
  case gClickOn of
    15:
      set gClickCast to 99
    16:
      set gClickCast to 100
    17:
      set gClickCast to 101
    18:
      set gClickCast to 102
    20:
      set gClickCast to 103
    21:
      set gClickCast to 104
    22:
      set gClickCast to 105
    23:
      set gClickCast to 106
    24:
      set gClickCast to 108
    25:
      set gClickCast to 109
    26:
      set gClickCast to 107
  end case
  puppetSprite(30, 1)
  set the memberNum of sprite 30 to member gClickCast of castLib 1
  set the visible of sprite gClickOn to 0
  set the locV of sprite 30 to the locV of sprite gClickOn
  set the locH of sprite 30 to the locH of sprite gClickOn
  set the height of sprite 30 to the height of member gClickCast of castLib 1
  set the width of sprite 30 to the width of member gClickCast of castLib 1
  set the visible of sprite 30 to 1
  updateStage()
end
