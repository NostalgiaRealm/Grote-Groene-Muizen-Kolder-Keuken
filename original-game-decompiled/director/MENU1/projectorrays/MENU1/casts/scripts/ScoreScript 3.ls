on exitFrame
  global gPlayedList, mygame
  puppetSprite(48, 0)
  updateStage()
  puppetSound(1, 0)
  go(1, getPropAt(gPlayedList, mygame))
end
