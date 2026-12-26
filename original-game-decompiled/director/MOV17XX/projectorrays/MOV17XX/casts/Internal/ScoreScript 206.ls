on enterFrame
  repeat with n = 1 to 48
    puppetSprite(n, 0)
    set the visible of sprite n to 1
  end repeat
  cursor(-1)
  updateStage()
end

on exitFrame
  global greturn
  set greturn to the frame + 1
  go("p1lose")
end
