on dobing
  global player
  case player of
    1:
      repeat while soundBusy(1) and soundBusy(2)
        nothing()
      end repeat
      puppetSound(2, 0)
      updateStage()
      puppetSound(2, "note1")
      updateStage()
      repeat while soundBusy(2)
        nothing()
      end repeat
    2:
      repeat while soundBusy(1) and soundBusy(2)
        nothing()
      end repeat
      puppetSound(2, 0)
      updateStage()
      puppetSound(2, "note2")
      updateStage()
      repeat while soundBusy(2)
        nothing()
      end repeat
  end case
end
