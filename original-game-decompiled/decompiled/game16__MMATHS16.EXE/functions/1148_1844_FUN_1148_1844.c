
/* ==== FUN_1148_1844 @ 1148:1844 ==== 
 * signature: undefined __stdcall16far FUN_1148_1844(void)
 * body: 1148:1844-1148:18c1
 */

undefined2 __stdcall16far FUN_1148_1844(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  
  uVar2 = 1;
  if (*(int *)((int)DAT_1610_29f0 + 0x26) != 0) {
    iVar1 = FUN_1148_16ea(*(undefined2 *)((int)DAT_1610_29f8 + 0x16f4));
    uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar3 = (int)DAT_1610_29f0;
    if ((*(int *)(iVar3 + 0x26) < iVar1) ||
       (*(int *)(iVar1 * 4 + (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x28) + -4) !=
        *(int *)((int)DAT_1610_29f8 + 0x16f4))) {
      iVar1 = iVar1 + -1;
    }
    param_1 = param_1 + iVar1;
    if (param_1 < 1) {
      param_1 = 1;
    }
    if (*(int *)(iVar3 + 0x26) < param_1) {
      param_1 = *(int *)(iVar3 + 0x26);
    }
    uVar2 = *(undefined2 *)(param_1 * 4 + (int)*(undefined4 *)*(undefined4 *)(iVar3 + 0x28) + -4);
  }
  return uVar2;
}


