on exitFrame
  global gMarker, gLevel, lTrackroute, multi
  hSetUp()
  case gLevel of
    1:
      hGet1()
    2:
      hGet2()
    3:
      hGet3()
  end case
  set the text of member 81 to string(getAt(lTrackroute, 1) * multi)
  updateStage()
end

on hGet1
  global gMarker
  case gMarker of
    1:
      hGame1()
    2:
      hGame3()
    3:
      hGame5()
    4:
      hGame7()
    5:
      hGame9()
  end case
end

on hGet2
  global gMarker
  case gMarker of
    1:
      hGame2()
    2:
      hGame4()
    3:
      hGame6()
    4:
      hGame8()
    5:
      hGame10()
  end case
end

on hGet3
  global gMarker
  case gMarker of
    1:
      hGame11()
    2:
      hGame12()
    3:
      hGame13()
    4:
      hGame14()
    5:
      hGame15()
  end case
end
