on exitFrame
  global lshelf1, lshelf2, lshelf3
  repeat with vSprite in lshelf1
    set vInc to random(3)
    set vTmpv to the locV of sprite vSprite
    set vTmph to the locH of sprite vSprite
    set the locV of sprite vSprite to vTmpv + (vInc * 15)
    set the locH of sprite vSprite to vTmph - (vInc * 5)
  end repeat
  repeat with vSprite in lshelf2
    set vInc to random(3)
    set vTmpv to the locV of sprite vSprite
    set vTmph to the locH of sprite vSprite
    set the locV of sprite vSprite to vTmpv + (vInc * 15)
    set the locH of sprite vSprite to vTmph - (vInc * 5)
  end repeat
  repeat with vSprite in lshelf3
    set vInc to random(3)
    set vTmpv to the locV of sprite vSprite
    set vTmph to the locH of sprite vSprite
    set the locV of sprite vSprite to vTmpv + (vInc * 15)
    set the locH of sprite vSprite to vTmph - (vInc * 5)
  end repeat
end
