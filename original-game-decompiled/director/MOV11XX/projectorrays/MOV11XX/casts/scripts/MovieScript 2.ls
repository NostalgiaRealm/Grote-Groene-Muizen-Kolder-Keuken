on hCheckWeight
  global lshelf1, lshelf2, lshelf3
  set lshelf1 to []
  set lshelf2 to []
  set lshelf3 to []
  repeat with vX = 15 to 27
    if sprite vX intersects sprite(8) then
      append(lshelf1, vX)
      next repeat
    end if
    if sprite vX intersects sprite(9) then
      append(lshelf2, vX)
      next repeat
    end if
    if sprite vX intersects sprite(10) then
      append(lshelf3, vX)
      next repeat
    end if
    nothing()
  end repeat
  hCalcShelfWeight()
end

on hCalcShelfWeight
  global gLevel, gshelf, lshelf1, lshelf2, lshelf3
  if gLevel = 1 then
    set smax to 20
  end if
  if gLevel = 2 then
    set smax to 18
  end if
  if gLevel = 3 then
    set smax to 44
  end if
  repeat with shelf = 1 to 3
    set vmass to 0
    case shelf of
      1:
        set myshelf to count(lshelf1)
        set items to lshelf1
      2:
        set myshelf to count(lshelf2)
        set items to lshelf2
      3:
        set myshelf to count(lshelf3)
        set items to lshelf3
    end case
    repeat with vX = 1 to myshelf
      set vTmp to getAt(items, vX)
      if gLevel <> 3 then
        case vTmp of
          15:
            set vmass to vmass + 9
          16:
            set vmass to vmass + 3
          17:
            set vmass to vmass + 5
          18:
            set vmass to vmass + 4
          19:
            set vmass to vmass + 7
          20:
            set vmass to vmass + 6
          21:
            set vmass to vmass + 3
          22:
            set vmass to vmass + 8
          23:
            set vmass to vmass + 5
          24:
            set vmass to vmass + 6
          25:
            set vmass to vmass + 2
          26:
            set vmass to vmass + 4
          27:
            set vmass to vmass + 3
        end case
        next repeat
      end if
      case vTmp of
        15:
          set vmass to vmass + 15
        16:
          set vmass to vmass + 5
        17:
          set vmass to vmass + 8
        18:
          set vmass to vmass + 9
        19:
          set vmass to vmass + 13
        20:
          set vmass to vmass + 12
        21:
          set vmass to vmass + 6
        22:
          set vmass to vmass + 14
        23:
          set vmass to vmass + 11
        24:
          set vmass to vmass + 11
        25:
          set vmass to vmass + 4
        26:
          set vmass to vmass + 8
        27:
          set vmass to vmass + 7
      end case
    end repeat
    put shelf && vmass
    if vmass > smax then
      go("lowfall")
      exit
    end if
    if vmass >= (smax * 0.80000000000000004) then
      puppetSound(1, "creak")
    end if
    updateStage()
  end repeat
  set vA to count(lshelf1)
  set vB to count(lshelf2)
  set vC to count(lshelf3)
  case gLevel of
    1:
      set tar to 9
    2:
      set tar to 9
    3:
      set tar to 13
  end case
  if (vA + vB + vC) = tar then
    updateStage()
    go("cream")
  end if
end
