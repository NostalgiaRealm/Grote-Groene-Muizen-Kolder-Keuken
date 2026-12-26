on exitFrame
  put EMPTY into field "list"
  repeat with n = 1 to the number of castMembers of castLib "temp"
    set x to the name of member n of castLib "temp"
    case x of
      EMPTY:
        nothing()
      " ":
        nothing()
      otherwise:
        set l to the number of lines in field "list"
        put x & RETURN after line l of (field "list")
    end case
  end repeat
end
