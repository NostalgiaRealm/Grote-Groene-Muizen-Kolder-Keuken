
/* ==== FUN_00405840 @ 00405840 ==== 
 * signature: undefined __stdcall FUN_00405840(void)
 * body: 00405840-004058e4
 */

void FUN_00405840(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  short sVar4;
  
  uVar2 = FUN_00401340();
  if (*(char *)((int)DAT_005125f0 + 0x39b) != '\0') {
    cVar1 = FUN_00404de0();
    if (cVar1 != '\0') {
      *(uint *)((int)DAT_005125f0 + 0xa2) = uVar2;
    }
  }
  if ((int)(*(int *)((int)DAT_005125f0 + 0xa6) + *(uint *)((int)DAT_005125f0 + 0xa2)) < (int)uVar2)
  {
    sVar4 = 5;
    *(uint *)((int)DAT_005125f0 + 0xa2) = uVar2;
    uVar3 = FUN_004406c0();
    FUN_00440e20(DAT_00512618,
                 *(int *)(*DAT_0051a670 + -0x142 +
                         *(short *)(*(int *)*DAT_005125f0 + 8 + (short)uVar3 * 0x18) * 0x166),sVar4)
    ;
    FUN_00406030(5);
    uVar2 = FUN_00401340();
    *(uint *)((int)DAT_005125f0 + 0xa2) = uVar2;
  }
  return;
}


