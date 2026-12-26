on exitFrame
  global gLevel
  set the mouseDownScript to EMPTY
  case gLevel of
    1:
      glevel1()
    2:
      glevel2()
    3:
      glevel3()
  end case
end
