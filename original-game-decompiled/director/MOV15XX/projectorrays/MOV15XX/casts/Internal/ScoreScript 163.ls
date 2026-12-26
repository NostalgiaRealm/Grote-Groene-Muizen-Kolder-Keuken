on exitFrame
  hShowVal()
  if rollOver(15) then
    set the memberNum of sprite 15 to 348
  else
    set the memberNum of sprite 15 to 320
  end if
  if rollOver(16) then
    set the memberNum of sprite 16 to 349
  else
    set the memberNum of sprite 16 to 321
  end if
  if rollOver(17) then
    set the memberNum of sprite 17 to 350
  else
    set the memberNum of sprite 17 to 322
  end if
  if rollOver(18) then
    set the memberNum of sprite 18 to 351
  else
    set the memberNum of sprite 18 to 323
  end if
  if rollOver(19) then
    set the memberNum of sprite 19 to 352
  else
    set the memberNum of sprite 19 to 324
  end if
  if rollOver(20) then
    set the memberNum of sprite 20 to 353
  else
    set the memberNum of sprite 20 to 325
  end if
  if rollOver(21) then
    set the memberNum of sprite 21 to 354
  else
    set the memberNum of sprite 21 to 326
  end if
  if rollOver(22) then
    set the memberNum of sprite 22 to 355
  else
    set the memberNum of sprite 22 to 327
  end if
  if rollOver(23) then
    set the memberNum of sprite 23 to 356
  else
    set the memberNum of sprite 23 to 328
  end if
  if rollOver(24) then
    set the memberNum of sprite 24 to 357
  else
    set the memberNum of sprite 24 to 329
  end if
  if rollOver(25) then
    set the memberNum of sprite 25 to 358
  else
    set the memberNum of sprite 25 to 330
  end if
  if rollOver(26) then
    set the memberNum of sprite 26 to 359
  else
    set the memberNum of sprite 26 to 331
  end if
  if rollOver(27) then
    set the memberNum of sprite 27 to 360
  else
    set the memberNum of sprite 27 to 332
  end if
  if rollOver(28) then
    set the memberNum of sprite 28 to 361
  else
    set the memberNum of sprite 28 to 333
  end if
  if rollOver(29) then
    set the memberNum of sprite 29 to 362
  else
    set the memberNum of sprite 29 to 334
  end if
  if rollOver(30) then
    set the memberNum of sprite 30 to 363
  else
    set the memberNum of sprite 30 to 335
  end if
  if rollOver(31) then
    set the memberNum of sprite 31 to 364
  else
    set the memberNum of sprite 31 to 336
  end if
  if rollOver(32) then
    set the memberNum of sprite 32 to 365
  else
    set the memberNum of sprite 32 to 337
  end if
  if rollOver(33) then
    set the memberNum of sprite 33 to 366
  else
    set the memberNum of sprite 33 to 338
  end if
  if rollOver(34) then
    set the memberNum of sprite 34 to 367
  else
    set the memberNum of sprite 34 to 339
  end if
  if rollOver(35) then
    set the memberNum of sprite 35 to 368
  else
    set the memberNum of sprite 35 to 340
  end if
  if rollOver(36) then
    set the memberNum of sprite 36 to 369
  else
    set the memberNum of sprite 36 to 341
  end if
  if rollOver(37) then
    set the memberNum of sprite 37 to 370
  else
    set the memberNum of sprite 37 to 342
  end if
  if rollOver(38) then
    set the memberNum of sprite 38 to 371
  else
    set the memberNum of sprite 38 to 343
  end if
  if rollOver(39) then
    set the memberNum of sprite 39 to 372
  else
    set the memberNum of sprite 39 to 344
  end if
  go(the frame)
end

on hShowVal
  global lGame1
  if (the rollOver > 14) and (the rollOver < 40) then
    set vRoll to the rollOver
    set vPosL to vRoll - 14
    set vValue to getAt(lGame1, vPosL)
    set the text of member 80 to vValue
    set the locH of sprite 40 to the mouseH - 25
    set the locV of sprite 40 to the mouseV - 10
  else
    set the locH of sprite 40 to -250
    set the locV of sprite 40 to -250
  end if
end
