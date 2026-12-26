on exitFrame
  global gLevel, gGame, myset
  set myset to 0
  set mylist to line gGame of (field "shapes")
  repeat with a = 6 to 12
    puppetSprite(a, 1)
    if item (a - 5) of mylist <> 6 then
      set the castNum of sprite a to the number of member ("s" & item (a - 5) of mylist & random(4))
    else
      set the castNum of sprite a to the number of member ("s" & item (a - 5) of mylist & random(2))
    end if
    set the visible of sprite a to 1
  end repeat
  set the visible of sprite 32 to 0
  updateStage()
end
