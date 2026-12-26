on shuffle source
  set list to []
  repeat with a = count(source) down to 2
    set b to random(a)
    set c to getAt(source, b)
    append(list, c)
    deleteAt(source, b)
  end repeat
  append(list, getAt(source, 1))
  return list
end
