
/* ==== FUN_11c8_0760 @ 11c8:0760 ==== 
 * signature: undefined __stdcall16far FUN_11c8_0760(void)
 * body: 11c8:0760-11c8:07a3
 */

undefined2 __stdcall16far FUN_11c8_0760(uint param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1610;
  uVar1 = 0;
  uVar3 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  if (param_1 < *(uint *)((int)DAT_1610_2a68 + 4)) {
    iVar2 = param_1 * 0xee + (int)DAT_1610_2a68;
    if (*(int *)(iVar2 + 8) != 0) {
      FUN_1210_005c(iVar2 + 6,uVar3);
    }
    uVar1 = 1;
    FUN_11c8_0094(uVar4);
  }
  return uVar1;
}


