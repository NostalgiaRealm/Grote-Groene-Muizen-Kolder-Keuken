on testit
  repeat with x = 9 to 20
    go(x)
    repeat with z = 11 to 37
      if the castNum of sprite z = 0 then
        put z & "," after line (x - 8) of (field 30)
      end if
    end repeat
  end repeat
end
