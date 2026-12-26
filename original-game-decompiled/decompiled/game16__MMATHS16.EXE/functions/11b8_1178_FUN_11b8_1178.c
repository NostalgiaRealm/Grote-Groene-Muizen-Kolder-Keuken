
/* ==== FUN_11b8_1178 @ 11b8:1178 ==== 
 * signature: undefined __stdcall16far FUN_11b8_1178(void)
 * body: 11b8:1178-11b8:11c9
 */

void __stdcall16far FUN_11b8_1178(undefined2 param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined2 unaff_SS;
  
  uVar3 = 1;
  if (1 < *(int *)((int)*(undefined4 *)&DAT_1610_0650 + 2) - 1U) {
    iVar4 = 4;
    uVar2 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_0650 + 2);
    do {
      pbVar1 = (byte *)(iVar4 + *(int *)&DAT_1610_0650 + 7);
      *pbVar1 = *pbVar1 | 1;
      iVar4 = iVar4 + 4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(int *)(*(int *)&DAT_1610_0650 + 2) - 1U);
  }
  iVar4 = *(int *)&DAT_1610_064e;
  *(int *)&DAT_1610_00c4 = iVar4;
  if (iVar4 != 0) {
    FUN_1170_04d6(param_1);
  }
  return;
}


