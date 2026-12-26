on enterFrame
  set x to rollOver()
  case x of
    2:
      puppetSprite(2, 1)
      set the memberNum of sprite 2 to the number of member "pover"
      updateStage()
      repeat while rollOver(2) = 1
        if the mouseDown = 1 then
          puppetSprite(2, 0)
          updateStage()
          go("logos")
          exit
        end if
      end repeat
      puppetSprite(2, 0)
      updateStage()
    3:
      puppetSprite(3, 1)
      set the memberNum of sprite 3 to the number of member "pover2"
      updateStage()
      repeat while rollOver(3) = 1
        if the mouseDown = 1 then
          puppetSprite(3, 0)
          puppetSprite(6, 0)
          updateStage()
          go("screen 2")
          exit
        end if
      end repeat
      puppetSprite(3, 0)
      updateStage()
  end case
end

on exitFrame
  go(the frame)
end
