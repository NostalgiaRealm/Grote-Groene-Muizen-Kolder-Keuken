on mouseDown
  global instrument, reject
  hilite("vibes")
  if reject then
    if instrument = "Vibes" then
      set reject to 0
      play frame "Vibes"
    else
      set reject to 1
      play frame "Reject Vibes"
    end if
  end if
end
