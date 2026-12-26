
/* ==== FUN_0042c860 @ 0042c860 ==== 
 * signature: undefined __stdcall FUN_0042c860(void)
 * body: 0042c860-0042c8cd
 */

void FUN_0042c860(void)

{
  uint *puVar1;
  undefined4 uVar2;
  short sVar3;
  
  sVar3 = 1;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      puVar1 = *(uint **)(*DAT_0051a670 + -0x14e +
                         *(short *)(*(int *)*DAT_005125f0 + 8 + sVar3 * 0x18) * 0x166);
      if (puVar1 != (uint *)0x0) {
        uVar2 = FUN_0042f1a0(puVar1);
        if ((char)uVar2 != '\0') {
          FUN_00401390(puVar1);
        }
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  return;
}


