on setuplevels
  global tiltL, tiltR
  set tiltL to [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
  set tiltR to [0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0]
  go(99)
  updateStage()
  set LH to the locH of sprite 19
  set LV to the locV of sprite 19
  set RH to the locH of sprite 27
  set RV to the locV of sprite 27
  go(90)
  updateStage()
  repeat with x = 1 to 9
    set difflh to the locH of sprite 19 - LH
    set difflv to the locV of sprite 19 - LV
    set diffrh to the locH of sprite 27 - RH
    set diffrv to the locV of sprite 27 - RV
    repeat with z = 1 to 4
      case z of
        1:
          setAt(tiltL, (x * 4) - 3, difflh)
        2:
          setAt(tiltL, (x * 4) - 3 + 1, difflv)
        3:
          setAt(tiltL, (x * 4) - 3 + 2, diffrh)
        4:
          setAt(tiltL, (x * 4) - 3 + 3, diffrv)
      end case
    end repeat
    go(the frame + 1)
    updateStage()
  end repeat
  go(100)
  updateStage()
  repeat with x = 1 to 9
    set difflh to the locH of sprite 19 - LH
    set difflv to the locV of sprite 19 - LV
    set diffrh to the locH of sprite 27 - RH
    set diffrv to the locV of sprite 27 - RV
    repeat with z = 1 to 4
      case z of
        1:
          setAt(tiltR, (x * 4) - 3, difflh)
        2:
          setAt(tiltR, (x * 4) - 3 + 1, difflv)
        3:
          setAt(tiltR, (x * 4) - 3 + 2, diffrh)
        4:
          setAt(tiltR, (x * 4) - 3 + 3, diffrv)
      end case
    end repeat
    go(the frame + 1)
    updateStage()
  end repeat
end
