on compbox a
  global xind, yind, array, arrind, gLevel, nums, sqmade
  setAt(array, arrind, 15)
  set the memberNum of sprite (arrind + 3) to 15
  set the memberNum of sprite (arrind + 3) to the memberNum of sprite (arrind + 3) + 2
  set the visible of sprite (arrind + 3) to 1
  set sqmade to sqmade + 1
  if gLevel <> 3 then
    setAt(scores, 2, getAt(scores, 2) + 1)
    addnum()
  else
    set incnum to getAt(nums, arrind)
    setAt(scores, 2, getAt(scores, 2) + incnum)
    addnum()
  end if
  dobing()
  if sqmade = 25 then
    exit
  end if
  case a of
    11:
      if yind > 1 then
        set arrind to arrind - 5
        set c to getAt(array, arrind)
        set b to getPos([0, 1, 2, 4, 5, 7, 9, 13], c)
        if b > 0 then
          set newc to getAt([3, 6, 8, 10, 14, 12, 11, 15], b)
          setAt(array, arrind, newc)
          if newc = 15 then
            set the memberNum of sprite (arrind + 3) to 15
            set the memberNum of sprite (arrind + 3) to the memberNum of sprite (arrind + 3) + 2
            set the backColor of sprite (arrind + 3) to 150
            set the visible of sprite (arrind + 3) to 1
            set sqmade to sqmade + 1
            if gLevel <> 3 then
              setAt(scores, 2, getAt(scores, 2) + 1)
              addnum()
            else
              set incnum to getAt(nums, arrind)
              setAt(scores, 2, getAt(scores, 2) + incnum)
              addnum()
            end if
            dobing()
          end if
        end if
      end if
    12:
      if xind > 1 then
        set arrind to arrind - 1
        set c to getAt(array, arrind)
        set b to getPos([0, 1, 2, 3, 5, 6, 8, 14], c)
        if b > 0 then
          set newc to getAt([4, 7, 9, 10, 13, 12, 11, 15], b)
          setAt(array, arrind, newc)
          if newc = 15 then
            set the memberNum of sprite (arrind + 3) to 15
            set the memberNum of sprite (arrind + 3) to the memberNum of sprite (arrind + 3) + 2
            set the backColor of sprite (arrind + 3) to 150
            set the visible of sprite (arrind + 3) to 1
            set sqmade to sqmade + 1
            if gLevel <> 3 then
              setAt(scores, 2, getAt(scores, 2) + 1)
              addnum()
            else
              set incnum to getAt(nums, arrind)
              setAt(scores, 2, getAt(scores, 2) + incnum)
              addnum()
            end if
            dobing()
          end if
        end if
      end if
    13:
      if yind < 6 then
        set arrind to arrind + 5
        set c to getAt(array, arrind)
        set b to getPos([0, 2, 3, 4, 8, 9, 10, 11], c)
        if b > 0 then
          set newc to getAt([1, 5, 6, 7, 14, 13, 12, 15], b)
          setAt(array, arrind, newc)
          if newc = 15 then
            set the memberNum of sprite (arrind + 3) to 15
            set the memberNum of sprite (arrind + 3) to the memberNum of sprite (arrind + 3) + 2
            set the backColor of sprite (arrind + 3) to 150
            set the visible of sprite (arrind + 3) to 1
            set sqmade to sqmade + 1
            if gLevel <> 3 then
              setAt(scores, 2, getAt(scores, 2) + 1)
              addnum()
            else
              set incnum to getAt(nums, arrind)
              setAt(scores, 2, getAt(scores, 2) + incnum)
              addnum()
            end if
            dobing()
          end if
        end if
      end if
    14:
      if xind < 6 then
        set arrind to arrind + 1
        set c to getAt(array, arrind)
        set b to getPos([0, 1, 3, 4, 6, 7, 10, 12], c)
        if b > 0 then
          set newc to getAt([2, 5, 8, 9, 14, 13, 11, 15], b)
          setAt(array, arrind, newc)
          if newc = 15 then
            set the memberNum of sprite (arrind + 3) to 15
            set the memberNum of sprite (arrind + 3) to the memberNum of sprite (arrind + 3) + 2
            set the backColor of sprite (arrind + 3) to 150
            set the visible of sprite (arrind + 3) to 1
            set sqmade to sqmade + 1
            if gLevel <> 3 then
              setAt(scores, 2, getAt(scores, 2) + 1)
              addnum()
            else
              set incnum to getAt(nums, arrind)
              setAt(scores, 2, getAt(scores, 2) + incnum)
              addnum()
            end if
            dobing()
          end if
        end if
      end if
  end case
  updateStage()
  checkthescore()
end
