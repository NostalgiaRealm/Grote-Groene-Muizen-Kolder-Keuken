on hSetTask
  global gLevel
  repeat with vX = 7 to 10
    set the visible of sprite vX to 0
  end repeat
  case gLevel of
    1:
      hSetTask1()
    2:
      hSetTask2()
    3:
      hSetTask3()
  end case
end

on hSetTask1
  set vRand to random(6)
  case vRand of
    1:
      h1Task1()
    2:
      h1Task2()
    3:
      h1Task3()
    4:
      h1Task4()
    5:
      h1Task5()
    6:
      h1Task6()
    7:
      h1Task7()
  end case
end

on h1Task1
  global gtask, gRectangle
  set gtask to 1
  set the member of sprite 3 to member "L1Task1" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set gRectangle to 2
  set the castNum of sprite 17 to the number of member "2dot"
end

on h1Task2
  global gtask, gCircle
  set gtask to 2
  set the member of sprite 3 to member "L1Task2" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set gCircle to 3
  set the castNum of sprite 16 to the number of member "3dot"
end

on h1Task3
  global gtask, gCircle
  set gtask to 3
  set the member of sprite 3 to member "L1Task3" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set gCircle to 4
  set the castNum of sprite 16 to the number of member "4dot"
end

on h1Task4
  global gtask, gCircle
  set gtask to 4
  set the member of sprite 3 to member "L1Task4" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set gCircle to 5
  set the castNum of sprite 16 to the number of member "5dot"
end

on h1Task5
  global gtask, gRectangle
  set gtask to 5
  set the member of sprite 3 to member "L1Task5" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set gRectangle to 6
  set the castNum of sprite 17 to the number of member "6dot"
end

on h1Task6
  global gtask, gRectangle
  set gtask to 6
  set the member of sprite 3 to member "L1Task6" of castLib 1
  set the visible of sprite 8 to 1
  set the visible of sprite 9 to 1
  set gRectangle to 4
  set the castNum of sprite 17 to the number of member "4dot"
end
