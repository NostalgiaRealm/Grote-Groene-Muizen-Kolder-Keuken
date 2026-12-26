on exitFrame
  global jab
  put "hi"
  set z to the frame - 1
  repeat with a = 1 to 27
    setAt(jab, a + ((z * 27) - 27), the loc of sprite (a + 10))
  end repeat
end
