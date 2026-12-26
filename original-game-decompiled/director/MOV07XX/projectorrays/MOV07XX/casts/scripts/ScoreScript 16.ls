on exitFrame
  sound playFile 2, "sounds\G7L.aif"
  if soundBusy(2) then
    hCountTime(5)
  end if
  set the member of sprite 15 to member "bdot" of castLib 1
  set the member of sprite 16 to member "bdot" of castLib 1
  set the member of sprite 17 to member "bdot" of castLib 1
  set the member of sprite 18 to member "bdot" of castLib 1
  go("SETUP")
end
