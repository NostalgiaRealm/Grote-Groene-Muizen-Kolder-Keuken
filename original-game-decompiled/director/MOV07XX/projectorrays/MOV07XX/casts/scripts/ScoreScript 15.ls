on enterFrame
  hCheckMix()
  hShowLadles()
end

on exitFrame
  go(the frame)
end

on hShowLadles
  global gTriangle, gCircle, gRectangle, gSquare
  if gTriangle > 0 then
    set the member of sprite 15 to member (string(gTriangle) & "dot") of castLib 1
    updateStage()
  end if
  if gCircle > 0 then
    set the member of sprite 16 to member (string(gCircle) & "dot") of castLib 1
    updateStage()
  end if
  if gRectangle > 0 then
    set the member of sprite 17 to member (string(gRectangle) & "dot") of castLib 1
    updateStage()
  end if
  if gSquare > 0 then
    set the member of sprite 18 to member (string(gSquare) & "dot") of castLib 1
    updateStage()
  end if
end
