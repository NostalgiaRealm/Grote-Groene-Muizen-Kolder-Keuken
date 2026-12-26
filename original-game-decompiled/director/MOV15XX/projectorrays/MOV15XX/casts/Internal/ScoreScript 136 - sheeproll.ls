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
        15:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 348
          end if
        16:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 349
          end if
        17:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 350
          end if
        18:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 351
          end if
        19:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 352
          end if
        20:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 353
          end if
        21:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 354
          end if
        22:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 355
          end if
        23:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 356
          end if
        24:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 357
          end if
        25:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 358
          end if
        26:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 359
          end if
        27:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 360
          end if
        28:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 361
          end if
        29:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 362
          end if
        30:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 363
          end if
        31:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 364
          end if
        32:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 365
          end if
        33:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 366
          end if
        34:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 367
          end if
        35:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 368
          end if
        36:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 369
          end if
        37:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 370
          end if
        39:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 372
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
    set hlist to [190, 213, 237, 228, 260, 268, 257, 232, 254, 287, 298, 302, 343, 339, 332, 288, 331, 366, 382, 387, 393, 429, 428, 452, 422]
    set vlist to [142, 126, 130, 156, 123, 144, 172, 190, 228, 196, 170, 148, 152, 183, 212, 256, 246, 246, 221, 190, 154, 156, 192, 192, 224]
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
