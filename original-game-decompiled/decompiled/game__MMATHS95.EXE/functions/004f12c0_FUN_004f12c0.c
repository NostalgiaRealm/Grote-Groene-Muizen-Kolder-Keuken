
/* ==== FUN_004f12c0 @ 004f12c0 ==== 
 * signature: undefined __stdcall FUN_004f12c0(int param_1)
 * body: 004f12c0-004f13ac
 */

void FUN_004f12c0(int param_1)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  undefined *local_4;
  
  *(undefined1 *)((int)DAT_005125d4 + 0x1701) = 0;
  *(undefined1 *)((int)DAT_005125d4 + 0x16fe) = 0;
  DAT_00512670 = 0;
  if ((DAT_005125d4[0x4bb] != 0) || (DAT_005125d4[0x4bc] != 0)) {
    sVar2 = 6;
    do {
      sVar3 = sVar2 + 1;
      FUN_00418c30(sVar2,0x10);
      sVar2 = sVar3;
    } while (sVar3 < 0x36);
  }
  FUN_00401700(&local_4);
  FUN_00401750(DAT_00512ac6);
  if (*(char *)((int)DAT_005125d4 + 0x1703) == '\0') {
    uVar1 = FUN_004052e0((int)DAT_005125d4);
    if ((char)uVar1 == '\0') {
      FUN_00405300(DAT_005125d4,2);
    }
    else {
      FUN_00441000((int)DAT_005125d4);
    }
  }
  else {
    FUN_00441000((int)DAT_005125d4);
    FUN_00441020(DAT_005125d4);
  }
  uVar1 = FUN_004052e0((int)DAT_005125d4);
  if ((char)uVar1 != '\0') {
    *(undefined1 *)((int)DAT_005125d4 + 0x1703) = 1;
  }
  if (param_1 == 4) {
    FUN_00402df0();
  }
  FUN_00401750(local_4);
  return;
}


