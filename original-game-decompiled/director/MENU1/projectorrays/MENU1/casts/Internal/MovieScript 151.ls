on initialisesmacker
  global gCD
  if the platform = "Windows,32" then
    openXLib("smackx32.x32")
  else
    if the platform = "Windows,16" then
      openXLib("smackx16.x16")
    end if
  end if
  repeat with s = 1 to 2
    set m to getAt(["logos", "Os4n"], s)
    puppetPalette("intro", 60)
    updateStage()
    set smkmovie to the pathName & m & ".smk"
    set x to new(xtra("smacker"))
    set r to SmackOpen(x, smkmovie, 1, 0)
    if r > 0 then
      SmackClose(x)
      set x to 0
      puppetPalette("system - win", 60)
      updateStage()
      alert("Cannot access the CD")
      halt()
      exit
    end if
    SmackSetInterfaceKeys(x, "\m\s")
    SmackRemapToPalette(x, "internal", "intro")
    cursor(200)
    SmackPlay(x)
    SmackClose(x)
    set x to 0
    if s < 2 then
      updateStage()
    end if
  end repeat
  cursor(0)
  puppetPalette(0)
end

on endsmacker
  global gCD
  if the platform = "Windows,32" then
    openXLib("smackx32.x32")
  else
    if the platform = "Windows,16" then
      openXLib("smackx16.x16")
    end if
  end if
  puppetPalette("palette 1", 60)
  updateStage()
  set smkmovie to the pathName & "close.smk"
  put smkmovie
  set x to new(xtra("smacker"))
  set r to SmackOpen(x, smkmovie, 1, 0)
  if r > 0 then
    SmackClose(x)
    set x to 0
    puppetPalette("system - win", 60)
    updateStage()
    alert("Cannot access the Mouse Math CD")
    halt()
    exit
  end if
  SmackSetInterfaceKeys(x, "\m\s")
  cursor(200)
  SmackPlay(x)
  SmackClose(x)
  set x to 0
  cursor(0)
  puppetPalette(0)
end
