on hCheckMix
  global gLevel
  case gLevel of
    1:
      hCheckMix1()
    2:
      hCheckMix2()
    3:
      hCheckMix3()
  end case
end

on hCheckMix1
  global gtask, gMix
  case gtask of
    1:
      h1Mix1()
    2:
      h1Mix2()
    3:
      h1Mix3()
    4:
      h1Mix4()
    5:
      h1Mix5()
    6:
      h1Mix6()
  end case
end

on h1Mix1
  global gCircle, gRectangle
  case 1 of
    ((gCircle > 4) or (gRectangle > 2)):
      go("COOKCRIES")
    ((gCircle = 4) and (gRectangle = 2)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h1Mix2
  global gCircle, gRectangle
  case 1 of
    ((gCircle > 3) or (gRectangle > 5)):
      go("COOKCRIES")
    ((gCircle = 3) and (gRectangle = 5)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h1Mix3
  global gCircle, gRectangle
  case 1 of
    ((gCircle > 4) or (gRectangle > 5)):
      go("COOKCRIES")
    ((gCircle = 4) and (gRectangle = 5)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h1Mix4
  global gCircle, gRectangle
  case 1 of
    ((gCircle > 5) or (gRectangle > 5)):
      go("COOKCRIES")
    ((gCircle = 5) and (gRectangle = 5)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h1Mix5
  global gCircle, gRectangle
  case 1 of
    ((gCircle > 4) or (gRectangle > 6)):
      go("COOKCRIES")
    ((gCircle = 4) and (gRectangle = 6)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h1Mix6
  global gCircle, gRectangle
  case 1 of
    ((gCircle > 4) or (gRectangle > 4)):
      go("COOKCRIES")
    ((gCircle = 4) and (gRectangle = 4)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on hCheckMix2
  global gtask, gMix
  case gtask of
    1:
      h2Mix1()
    2:
      h2Mix2()
    3:
      h2Mix3()
    4:
      h2Mix4()
    5:
      h2Mix5()
    6:
      h2Mix6()
  end case
end

on h2Mix1
  global gCircle, gSquare, gRectangle
  case 1 of
    ((gRectangle > 3) or ((gSquare + gCircle) > 7) or (gSquare = 7) or (gCircle = 7)):
      go("COOKCRIES")
    ((gRectangle = 3) and ((gSquare + gCircle) = 7) and (gSquare <> 0) and (gCircle <> 0)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h2Mix2
  global gCircle, gSquare, gRectangle
  case 1 of
    ((gRectangle > 4) or ((gSquare + gCircle) > 5) or (gSquare = 5) or (gCircle = 5)):
      go("COOKCRIES")
    ((gRectangle = 4) and ((gSquare + gCircle) = 5) and (gSquare <> 0) and (gCircle <> 0)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h2Mix3
  global gCircle, gSquare, gRectangle
  case 1 of
    ((gCircle > 3) or ((gSquare + gRectangle) > 7) or (gSquare = 7) or (gRectangle = 7)):
      go("COOKCRIES")
    ((gCircle = 3) and ((gSquare + gRectangle) = 7) and (gSquare <> 0) and (gRectangle <> 0)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h2Mix4
  global gCircle, gSquare, gRectangle
  case 1 of
    ((gCircle > 2) or ((gSquare + gRectangle) > 5) or (gSquare = 5) or (gRectangle = 5)):
      go("COOKCRIES")
    ((gCircle = 2) and ((gSquare + gRectangle) = 5) and (gSquare <> 0) and (gRectangle <> 0)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h2Mix5
  global gCircle, gSquare, gRectangle
  case 1 of
    ((gSquare > 5) or ((gCircle + gRectangle) > 7) or (gCircle = 7) or (gRectangle = 7)):
      go("COOKCRIES")
    ((gSquare = 5) and ((gCircle + gRectangle) = 7) and (gCircle <> 0) and (gRectangle <> 0)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on h2Mix6
  global gCircle, gSquare, gRectangle
  case 1 of
    ((gSquare > 4) or ((gCircle + gRectangle) > 6) or (gCircle = 6) or (gRectangle = 6)):
      go("COOKCRIES")
    ((gSquare = 4) and ((gCircle + gRectangle) = 6) and (gCircle <> 0) and (gRectangle <> 0)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end

on hCheckMix3
  global gtask, gCircle, gSquare, gTriangle, gRectangle, gtri
  case gtask of
    1:
      set target to 7
    2:
      set target to 4
    3:
      set target to 3
    4:
      set target to 7
    5:
      set target to 5
    6:
      set target to 4
  end case
  case 1 of
    (gTriangle > gtri):
      go("COOKCRIES")
    ((gCircle = target) or (gSquare = target) or (gTriangle = target)):
      go("COOKCRIES")
    (((gCircle + gSquare) = target) or ((gCircle + gRectangle) = target) or ((gRectangle + gSquare) = target)):
      go("COOKCRIES")
    (((gCircle + gSquare + gRectangle) = target) and (gCircle <> 0) and (gSquare <> 0) and (gRectangle <> 0)):
      go("COOKUP")
    otherwise:
      go("START")
  end case
end
