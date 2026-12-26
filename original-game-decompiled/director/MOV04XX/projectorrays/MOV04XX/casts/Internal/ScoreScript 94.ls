on exitFrame
  set i to 0
  repeat while i <= 48
    puppetSprite(i, 0)
    set i to i + 1
  end repeat
  set the visible of sprite 18 to 0
  updateStage()
end
