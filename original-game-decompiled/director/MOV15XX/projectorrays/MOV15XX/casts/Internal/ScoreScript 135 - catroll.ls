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
            set the memberNum of sprite the rollOver to 281
          end if
        16:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 282
          end if
        17:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 283
          end if
        18:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 284
          end if
        19:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 285
          end if
        20:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 286
          end if
        21:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 287
          end if
        22:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 288
          end if
        23:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 289
          end if
        24:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 290
          end if
        25:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 291
          end if
        26:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 292
          end if
        27:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 293
          end if
        29:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 295
          end if
        30:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 296
          end if
        31:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 297
          end if
        32:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 298
          end if
        33:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 299
          end if
        34:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 300
          end if
        35:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 301
          end if
        36:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 302
          end if
        37:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 303
          end if
        38:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 304
          end if
        39:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 305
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
    set hlist to [192, 218, 233, 212, 248, 276, 304, 328, 338, 365, 388, 400, 406, 400, 436, 426, 394, 395, 345, 316, 288, 222, 253, 278, 308]
    set vlist to [180, 159, 171, 197, 188, 196, 197, 192, 210, 197, 188, 160, 145, 121, 156, 175, 212, 255, 245, 253, 256, 280, 230, 227, 225]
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
