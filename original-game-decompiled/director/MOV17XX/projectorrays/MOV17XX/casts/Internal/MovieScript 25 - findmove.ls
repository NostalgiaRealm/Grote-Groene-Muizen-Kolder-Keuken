on findmove
  global array, xind, xstep, yind, ystep, scores, arrind, valid, gLevel, gskippy, gsecondlook, sqmade
  if sqmade = 25 then
    exit
  end if
  set gsecondlook to not gsecondlook
  set square to 1
  repeat while square = 1
    repeat with a = 11 to 14
      set square to 0
      set arrind to getPos(array, a)
      if arrind > 0 then
        case gLevel of
          1:
            if gsecondlook = 1 then
              set x to random(2)
            else
              set x to 1
            end if
          2:
            set x to 1
          3:
            set x to 1
        end case
        if x = 1 then
          set square to 1
          if a < 14 then
            set xind to ((arrind - 1) mod 5) + 1
          else
            set xind to ((arrind - 1) mod 5) + 2
          end if
          if a <> 13 then
            set yind to ((arrind - 1) / 5) + 1
          else
            set yind to ((arrind - 1) / 5) + 2
          end if
          movebag(xind, yind)
          if (a = 11) or (a = 13) then
            set x to getAt([52, 121, 191, 264, 336, 404], xind) + (getAt([-9, -4, -1, 1, 4, 9], xind) * (yind - 1))
            set x2 to getAt([52, 121, 191, 264, 336, 404], xind + 1) + (getAt([-9, -4, -1, 1, 4, 9], xind + 1) * (yind - 1))
            set xstep to (x2 - x) / 10
            set linechecked to alreadythereh(xind, xind + 1, yind, yind)
            set h to the locH of sprite 36 + 30
            set v to the locV of sprite 36 - 30
            set the memberNum of sprite 36 to the number of member "p2"
            set the locH of sprite 36 to h
            set the locV of sprite 36 to v
            updateStage()
            squelch()
            play frame "movehor"
            set the memberNum of sprite 36 to 64
            updateStage()
            compbox(a)
          else
            set y to getAt([6, 54, 103, 155, 210, 271], yind)
            set y2 to getAt([6, 54, 103, 155, 210, 271], yind + 1)
            set ystep to (y2 - y) / 10
            set linechecked to alreadytherev(xind, xind, yind, yind + 1)
            set h to the locH of sprite 36 + 30
            set v to the locV of sprite 36 - 30
            set the memberNum of sprite 36 to the number of member "p2"
            set the locH of sprite 36 to h
            set the locV of sprite 36 to v
            updateStage()
            squelch()
            play frame "movevert"
            set the memberNum of sprite 36 to 64
            updateStage()
            compbox(a)
          end if
          exit repeat
          next repeat
        end if
        exit repeat
      end if
    end repeat
  end repeat
  if sqmade = 25 then
    exit
  end if
  set source to [1, 2, 3, 4]
  set list to shuffle(source)
  repeat with a in list
    set arrind to getPos(array, a)
    if (arrind > 0) and (arrind < 11) then
      set valid to 1
      case a of
        1:
          case1()
        2:
          case2()
        3:
          case3()
        4:
          case4()
      end case
      if valid = 1 then
        go("restore")
        exit
      end if
    end if
  end repeat
  set valid to 1
  if getPos(array, 0) > 0 then
    case0()
  else
    set valid to 0
  end if
  if valid = 0 then
    anywhere()
  end if
  go("restore")
end

on rerun
  global linesx, linesy, scores, array, sqmade
  set sqmade to 22
  set linesx to [1, 0, 1, 1, 1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]
  set linesy to [1, 0, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1]
  set array to [13, 11, 15, 15, 15, 10, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15, 15]
  set scores to [22, 0]
  repeat with x = 4 to 48
    set the visible of sprite x to 1
  end repeat
end
