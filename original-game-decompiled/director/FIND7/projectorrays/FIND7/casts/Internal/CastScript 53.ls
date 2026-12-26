on mouseDown
  global instrument, reject
  hilite("piano")
  if reject then
    if instrument = "Piano" then
      set reject to 0
      play frame "Piano"
    else
      set reject to 1
      play frame "Reject Piano"
    end if
  end if
end
