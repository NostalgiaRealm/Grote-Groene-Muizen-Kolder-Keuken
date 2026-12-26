
/* ==== FUN_004d5810 @ 004d5810 ==== 
 * signature: undefined __stdcall FUN_004d5810(void)
 * body: 004d5810-004d58ed
 */

void FUN_004d5810(void)

{
  bool bVar1;
  short sVar2;
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if (local_8 == 8) {
    if (local_4 == 0x39) {
      sVar2 = 0;
      goto LAB_004d58e1;
    }
    if (local_4 != 0x3a) {
      if (local_4 == 0x45) {
        FUN_004462b0(1);
        FUN_00446230(FUN_00445f80);
        if (DAT_005107e8 != 0) {
          return;
        }
        sVar2 = 2;
        goto LAB_004d58e1;
      }
      goto LAB_004d5867;
    }
  }
  else {
LAB_004d5867:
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
      return;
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
LAB_004d58e1:
  FUN_00469970(0x2d,sVar2);
  return;
}


