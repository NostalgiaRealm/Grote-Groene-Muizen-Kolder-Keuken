on hSetTask2
  set vRand to random(6)
  case vRand of
    1:
      h2Task1()
    2:
      h2Task2()
    3:
      h2Task3()
    4:
      h2Task4()
    5:
      h2Task5()
    6:
      h2Task6()
  end case
end

on h2Task1
  global gtask, gRectangle
  set gtask to 1
  set the member of sprite 3 to member "L2Task1" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set the visible of sprite 10 to 1
  set gRectangle to 3
end

on h2Task2
  global gtask, gRectangle
  set gtask to 2
  set the member of sprite 3 to member "L2Task2" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set the visible of sprite 10 to 1
  set gRectangle to 4
end

on h2Task3
  global gtask, gCircle
  set gtask to 3
  set the member of sprite 3 to member "L2Task3" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set the visible of sprite 10 to 1
  set gCircle to 3
end

on h2Task4
  global gtask, gCircle
  set gtask to 4
  set the member of sprite 3 to member "L2Task4" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set the visible of sprite 10 to 1
  set gCircle to 2
end

on h2Task5
  global gtask, gSquare
  set gtask to 5
  set the member of sprite 3 to member "L2Task5" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set the visible of sprite 10 to 1
  set gSquare to 5
end

on h2Task6
  global gtask, gSquare
  set gtask to 6
  set the member of sprite 3 to member "L2Task6" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set the visible of sprite 10 to 1
  set gSquare to 4
end
