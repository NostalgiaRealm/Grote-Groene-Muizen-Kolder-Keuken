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
        16:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 138
          end if
        17:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 139
          end if
        18:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 140
          end if
        19:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 141
          end if
        20:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 142
          end if
        21:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 143
          end if
        22:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 144
          end if
        23:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 145
          end if
        24:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 146
          end if
        25:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 147
          end if
        26:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 148
          end if
        27:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 149
          end if
        28:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 150
          end if
        29:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 151
          end if
        30:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 152
          end if
        31:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 153
          end if
        32:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 154
          end if
        33:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 155
          end if
        34:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 156
          end if
        35:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 157
          end if
        36:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 158
          end if
        37:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 159
          end if
        38:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 160
          end if
        39:
          if the puppet of sprite the rollOver = 1 then
            set the memberNum of sprite the rollOver to 161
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
    set hlist to [175, 213, 263, 343, 433, 453, 376, 385, 341, 296, 227, 258, 307, 356, 331, 286, 239, 206, 166, 201, 235, 278, 333, 391, 490]
    set vlist to [152, 110, 109, 120, 175, 222, 199, 140, 136, 126, 132, 145, 155, 156, 205, 201, 189, 171, 208, 238, 246, 259, 267, 252, 207]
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
