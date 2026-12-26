on mouseUp
  global gPlayedList, ghelpflag
  if the mouseH < 40 then
    go("quittomenu")
  end if
  if the mouseH > 585 then
    if soundBusy(1) <> 1 then
      puppetSound(1, 0)
      updateStage()
      set ghelpflag to 1
      if ghelpflag = 0 then
        sound playFile 1, "sounds\org16.aif"
        updateStage()
        set ghelpflag to 1
      else
        sound playFile 1, "sounds\org17.aif"
        updateStage()
      end if
      repeat while soundBusy(1)
        if the mouseDown then
          puppetSound(1, 0)
          dontPassEvent()
          exit
        end if
      end repeat
    end if
  end if
end
