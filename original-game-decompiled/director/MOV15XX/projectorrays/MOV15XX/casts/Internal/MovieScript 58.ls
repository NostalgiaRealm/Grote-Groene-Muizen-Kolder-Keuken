on startMovie
  global lScoreList
  set lScoreList to [20, 13, 22, 17, 15, 14, 11, 19, 16, 20, 64, 132, 64, 90, 81]
  hSetUp()
end

on hSetUp
  global gClickOn, gTotal, multi, lTrackroute
  set gClickOn to 1
  put gTotal into field "Total field"
  set lTrackroute to [1]
end

on hPuppetsOff
  repeat with vX = 1 to 48
    puppetSprite(vX, 0)
  end repeat
end

on wait n
  set endtime to the timer + n
  repeat while the timer < endtime
  end repeat
end
