on exitFrame
  global instrument, thecdpath, gsolospath
  set the timeoutScript to EMPTY
  sound playFile 1, "sounds\solos\" & instrument & ".aif"
end
