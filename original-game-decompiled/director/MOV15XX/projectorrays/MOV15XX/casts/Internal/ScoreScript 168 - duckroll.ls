on enterFrame
  global gPlayedList, gLevel
  if voidp(gPlayedList) <> 1 then
    if getaProp(gPlayedList, the movieName) = 0 then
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
            set the memberNum of sprite the rollOver to 215
          end if
        16:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 216
          end if
        17:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 217
          end if
        18:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 218
          end if
        19:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 219
          end if
        20:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 220
          end if
        21:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 221
          end if
        22:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 222
          end if
        23:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 223
          end if
        24:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 224
          end if
        25:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 225
          end if
        26:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 226
          end if
        27:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 227
          end if
        28:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 228
          end if
        29:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 229
          end if
        30:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 230
          end if
        31:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 231
          end if
        32:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 232
          end if
        33:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 233
          end if
        34:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 234
          end if
        35:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 235
          end if
        36:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 236
          end if
        37:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 237
          end if
        38:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 238
          end if
        39:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 239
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
    set hlist to [178, 201, 218, 240, 224, 258, 270, 269, 249, 230, 252, 218, 238, 260, 278, 305, 350, 318, 304, 296, 344, 344, 382, 415, 439]
    set vlist to [128, 130, 128, 138, 97, 111, 100, 134, 150, 186, 176, 232, 229, 218, 204, 190, 197, 218, 236, 263, 284, 258, 242, 228, 210]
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
