on enterFrame
  global gPlayedList, gLevel
  if voidp(gPlayedList) <> 1 then
    if getProp(gPlayedList, the movieName) = 0 then
      sound playFile 2, "sounds\G15_" & gLevel & ".aif"
      setaProp(gPlayedList, the movieName, 1)
      repeat while soundBusy(2)
        if the mouseDown then
          sound stop 2
        end if
      end repeat
    end if
  end if
end

on exitFrame
  global gCurrent, gCurrentMemberNum, gLast, gLastMember
  if (the rollOver > 14) and (the rollOver < 40) then
    if the rollOver <> gCurrent then
      set gCurrent to the rollOver
      set gCurrentMemberNum to the memberNum of sprite the rollOver
      case the rollOver of
        16:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 426
          end if
        17:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 427
          end if
        18:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 428
          end if
        19:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 429
          end if
        20:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 430
          end if
        21:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 431
          end if
        22:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 432
          end if
        23:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 433
          end if
        24:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 434
          end if
        25:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 435
          end if
        26:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 436
          end if
        27:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 437
          end if
        28:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 438
          end if
        29:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 439
          end if
        30:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 440
          end if
        31:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 441
          end if
        32:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 442
          end if
        33:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 443
          end if
        34:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 444
          end if
        35:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 445
          end if
        36:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 446
          end if
        37:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 447
          end if
        38:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 448
          end if
        39:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 449
          end if
      end case
      set the memberNum of sprite gLast to gLastMember
      set gLastMember to gCurrentMemberNum
      set gLast to gCurrent
      hShowVal()
    end if
  end if
  go(the frame)
end

on hShowVal
  global lGame1, gLevel, multi
  if (the rollOver > 14) and (the rollOver < 40) then
    set vRoll to the rollOver
    set vPosL to vRoll - 14
    set vValue to getAt(lGame1, vPosL) * multi
    set the text of member 80 to string(integer(vValue))
    set hlist to [229, 245, 271, 306, 332, 342, 374, 405, 385, 430, 446, 396, 394, 364, 368, 330, 334, 306, 290, 298, 270, 261, 273, 312, 288]
    set vlist to [192, 164, 141, 137, 152, 176, 180, 183, 138, 145, 198, 210, 236, 240, 207, 200, 238, 240, 222, 194, 184, 218, 258, 168, 162]
    set hh to getAt(hlist, vPosL)
    set vv to getAt(vlist, vPosL)
    set the locH of sprite 40 to hh
    set the locV of sprite 40 to vv
  else
    set the locH of sprite 40 to -250
    set the locV of sprite 40 to -250
  end if
  updateStage()
end
