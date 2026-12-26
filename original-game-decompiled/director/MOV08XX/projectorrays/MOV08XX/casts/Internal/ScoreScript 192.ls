on exitFrame
  set Notes to ["Fx1", "Fx2", "Fx3", "Fx4", "Fx5", "Fx6", "Fx7", "Fx8"]
  set CorrectList to [220, 221, 222, 223, 224, 225, 226, 227]
  set N1 to [0, 0, 0, 0, 0, 0, 0, 0]
  set CL1 to [0, 0, 0, 0, 0, 0, 0, 0]
  repeat with z = 1 to 8
    set c to random(8)
    if getAt(N1, c) = 0 then
      setAt(N1, c, getAt(Notes, z))
      setAt(CL1, c, getAt(CorrectList, z))
    end if
  end repeat
  put "N1", N1
  put "CL1", CL1
end
