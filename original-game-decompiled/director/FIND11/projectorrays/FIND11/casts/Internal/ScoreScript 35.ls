on exitFrame
  global gsounddrive
  if the machineType = 256 then
    sound playFile 1, gsounddrive & "sounds\car.aif"
  else
    sound playFile 1, gsounddrive & "sounds:car.aif"
  end if
end
