
/* ==== FUN_0046abc0 @ 0046abc0 ==== 
 * signature: undefined __stdcall FUN_0046abc0(void)
 * body: 0046abc0-0046ace7
 */

void FUN_0046abc0(void)

{
  bool bVar1;
  short sVar2;
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && ((local_4 != 0x2e || (FUN_00436b80((byte *)&local_8), local_8 == 8)))) {
    if (local_4 != 0x3a) {
      if (local_4 == 0x45) {
        FUN_004462b0(1);
        FUN_00446230(FUN_00445f80);
        if (DAT_005107e8 != 0) {
          return;
        }
        sVar2 = 2;
        goto LAB_0046acdb;
      }
      if (((local_4 == 0x1ab) || (local_4 == 0x1aa)) || (local_4 == 0x55)) {
        sVar2 = 1;
        FUN_004d5680((ushort)local_4);
        goto LAB_0046acdb;
      }
      goto LAB_0046abd5;
    }
  }
  else {
LAB_0046abd5:
    FUN_00439890(&local_8);
  }
  FUN_00446230(FUN_004d3960);
  if (DAT_005107e8 != 0) {
    return;
  }
  sVar2 = 1;
  FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && (local_4 == 0x3c)) {
    bVar1 = FUN_004d56e0((byte *)&local_8,0x45);
    if (!bVar1) {
      FUN_004d55b0(0x20);
    }
    FUN_00446230(FUN_00445f80);
    if (DAT_005107e8 != 0) {
      return;
    }
    sVar2 = 2;
  }
  else {
    FUN_00439890(&local_8);
  }
LAB_0046acdb:
  FUN_00469970(0x2c,sVar2);
  return;
}


