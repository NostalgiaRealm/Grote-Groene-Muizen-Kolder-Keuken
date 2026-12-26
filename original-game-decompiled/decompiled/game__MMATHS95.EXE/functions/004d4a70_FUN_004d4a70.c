
/* ==== FUN_004d4a70 @ 004d4a70 ==== 
 * signature: undefined __stdcall FUN_004d4a70(void)
 * body: 004d4a70-004d4c9d
 */

void FUN_004d4a70(void)

{
  bool bVar1;
  short sVar2;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  byte local_8 [8];
  
  sVar2 = 0;
  bVar1 = false;
  FUN_00436b80((byte *)&local_18);
  if (local_18 == 8) {
    if (local_14 == 5) goto LAB_004d4c3a;
    if (local_14 == 6) {
      FUN_00436b80((byte *)&local_18);
      if ((local_18 != 8) || (local_14 != 5)) {
        FUN_004d55b0(0x2c);
        return;
      }
      bVar1 = true;
      goto LAB_004d4c3a;
    }
  }
  FUN_00439890(&local_18);
  do {
    FUN_00436b80((byte *)&local_18);
    if ((local_18 == 8) && (local_14 == 0x20)) {
      FUN_00436b80(local_8);
      FUN_00436b80((byte *)&local_10);
      if ((local_10 == 8) && (local_c == 6)) {
        if (!bVar1) {
          if (sVar2 != 0) {
            FUN_004d55b0(0x2b);
            return;
          }
          bVar1 = true;
        }
        sVar2 = sVar2 + 1;
        FUN_00446160((int *)local_8);
        if (DAT_005107e8 != 0) {
          return;
        }
      }
      else {
        FUN_00439890(&local_10);
        FUN_00439890((undefined4 *)local_8);
        FUN_00439890(&local_18);
      }
    }
    else {
      FUN_00436b80((byte *)&local_10);
      if ((local_10 == 8) && (local_c == 6)) {
        if (!bVar1) {
          if (sVar2 != 0) {
            FUN_004d55b0(0x2b);
            return;
          }
          bVar1 = true;
        }
        sVar2 = sVar2 + 1;
        FUN_00446160(&local_18);
        if (DAT_005107e8 != 0) {
          return;
        }
      }
      else {
        FUN_00439890(&local_10);
        FUN_00439890(&local_18);
        if (bVar1) {
          sVar2 = sVar2 + 1;
          FUN_004462b0((short)(sVar2 + 1 >> 1));
        }
      }
    }
    sVar2 = sVar2 + 1;
    FUN_00446230(FUN_00445f80);
    if (DAT_005107e8 != 0) {
      return;
    }
    FUN_00436b80((byte *)&local_18);
  } while ((local_18 == 8) && (local_14 == 1));
  if ((local_18 != 8) || (local_14 != 5)) {
    FUN_004d55b0(5);
    return;
  }
LAB_004d4c3a:
  FUN_004398b0(0x43,sVar2);
  if (bVar1) {
    FUN_00436be0();
    return;
  }
  FUN_00436be0();
  return;
}


