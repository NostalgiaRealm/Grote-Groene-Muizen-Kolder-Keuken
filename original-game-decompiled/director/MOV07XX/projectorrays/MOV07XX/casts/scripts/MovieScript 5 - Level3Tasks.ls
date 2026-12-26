on hSetTask3
  global gTriangle, gtri
  set vRand to random(6)
  set the visible of sprite 7 to 1
  set the visible of sprite 9 to 1
  set the visible of sprite 10 to 1
  set the visible of sprite 8 to 1
  case vRand of
    1:
      h3Task1()
    2:
      h3Task2()
    3:
      h3Task3()
    4:
      h3Task4()
    5:
      h3Task5()
    6:
      h3Task6()
    7:
      h3Task7()
  end case
  set gtri to gTriangle
end

on h3Task1
  global gtask, gTriangle
  set gtask to 1
  set the member of sprite 3 to member "L3Task1" of castLib 1
  set gTriangle to 2
end

on h3Task2
  global gtask, gTriangle
  set gtask to 2
  set the member of sprite 3 to member "L3Task2" of castLib 1
  set gTriangle to 2
end

on h3Task3
  global gtask, gTriangle
  set gtask to 3
  set the member of sprite 3 to member "L3Task3" of castLib 1
  set gTriangle to 7
end

on h3Task4
  global gtask, gTriangle
  set gtask to 4
  set the member of sprite 3 to member "L3Task4" of castLib 1
  set gTriangle to 6
end

on h3Task5
  global gtask, gTriangle
  set gtask to 5
  set the member of sprite 3 to member "L3Task5" of castLib 1
  set gTriangle to 9
end

on h3Task6
  global gtask, gTriangle
  set gtask to 6
  set the member of sprite 3 to member "L3Task6" of castLib 1
  set gTriangle to 5
end
