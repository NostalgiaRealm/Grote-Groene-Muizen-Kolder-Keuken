on mouseDown
  global PuppetPan, PlacedPans, PlacedColours, Notes, gclickhandle, gLevel, gfalling
  set gclickhandle to 0
  set mypan to the clickOn - 1
  set PuppetPan to mypan + 1
  if getAt(PlacedPans, mypan) = 0 then
    puppetSound("select")
    updateStage()
    set PlacedColours to mypan
    set PuppetPan to mypan + 1
    puppetSprite(10, 1)
    set the memberNum of sprite 10 to the memberNum of sprite PuppetPan
    set the locH of sprite 10 to the locH of sprite PuppetPan
    set the locV of sprite 10 to the locV of sprite PuppetPan
    updateStage()
    set the visible of sprite PuppetPan to 0
    go(the frame + 1)
  else
    if getAt(PlacedPans, mypan) = 1 then
      set gclickhandle to 1
      set gfalling to mypan + 1
      if gLevel = 3 then
        go("L3PlayFX")
      else
        go("PlayFX")
      end if
    end if
  end if
end
