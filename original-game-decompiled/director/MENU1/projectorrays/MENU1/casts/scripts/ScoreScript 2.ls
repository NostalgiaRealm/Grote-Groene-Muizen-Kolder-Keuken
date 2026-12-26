on exitFrame
  global gSpritelist
  repeat with x = 1 to 48
    puppetSprite(x, 0)
  end repeat
  updateStage()
  puppetSound(1, "kitchen.aif")
  set numofmice to 0
  set i to 1
  repeat while i <= 19
    set spr to getAt(gSpritelist, i)
    if i < 10 then
      if getProp(gPlayedList, "Mov0" & i & "xx.dir") <> 2 then
        set the cursor of sprite spr to 3
      else
        set the cursor of sprite spr to -1
        set numofmice to numofmice + 1
      end if
    else
      if i >= 10 then
        if getProp(gPlayedList, "Mov" & i & "xx.dir") <> 2 then
          set the cursor of sprite spr to 3
        else
          set the cursor of sprite spr to -1
          set numofmice to numofmice + 1
        end if
      end if
    end if
    set i to i + 1
  end repeat
  puppetSprite(48, 1)
  set the memberNum of sprite 48 to member ("mice" & numofmice)
  updateStage()
  go(the frame + 1)
end
