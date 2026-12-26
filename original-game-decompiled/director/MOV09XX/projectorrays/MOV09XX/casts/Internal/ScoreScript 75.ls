on exitFrame
  global mine, jab, cur, gTmp
  if (cur <> 0) and (count(jab) >= (cur - 10 + (((mine + 1) * 27) - 27))) then
    set mine to mine + 1
    set the loc of sprite cur to getAt(jab, cur - 10 + ((mine * 27) - 27))
    set the locH of sprite cur to the locH of sprite cur + 16
    set the locV of sprite cur to the locV of sprite cur + 124
    if mine > 22 then
      set mine to 33
      set the visible of sprite cur to 0
      updateStage()
      checkresult()
    end if
  end if
  go(the frame)
end
