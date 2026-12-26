on enterFrame
  global array
  repeat with a = 2 to 35
    puppetSprite(a, 1)
    if getAt(array, a) = 1 then
      set the memberNum of sprite (a + 3) to 4
      next repeat
    end if
    set the memberNum of sprite (a + 3) to 3
  end repeat
  updateStage()
end
