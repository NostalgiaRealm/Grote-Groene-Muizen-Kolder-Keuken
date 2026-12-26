on enterFrame
  global gCD
  if the platform = "Windows,32" then
    openXLib("smackx32.x32")
  else
    if the platform = "Windows,16" then
      openXLib("smackx16.x16")
    end if
  end if
  set m to getAt(["Mov24"], 1)
  updateStage()
  set smkmovie to the pathName & m & ".smk"
  put smkmovie
  set x to new(xtra("smacker"))
  set r to SmackOpen(x, smkmovie, 1, 0)
  if r > 0 then
    SmackClose(x)
    set x to 0
    puppetPalette("system - win", 60)
    updateStage()
    alert("Cannot access the Robin Hood CD")
    halt()
    exit
  end if
  SmackSetInterfaceKeys(x, "\m\s")
  cursor(200)
  SmackPlay(x)
  SmackClose(x)
  set x to 0
  updateStage()
  cursor(0)
  puppetPalette(0)
end
