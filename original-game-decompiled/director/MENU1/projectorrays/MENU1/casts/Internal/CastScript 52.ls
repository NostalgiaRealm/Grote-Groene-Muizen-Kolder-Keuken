on mouseUp
  global gPlayedList
  if the mouseH < 40 then
    puppetSound(1, 0)
    puppetSound(2, 0)
    puppetSound(3, 0)
    go("quit")
  end if
  if (the mouseH > 585) and (soundBusy(1) <> 1) then
    sound playFile 1, "sounds\org08.aif"
    repeat while soundBusy(1)
      if the mouseDown then
        puppetSound(1, 0)
        dontPassEvent()
        exit
      end if
    end repeat
  end if
end
