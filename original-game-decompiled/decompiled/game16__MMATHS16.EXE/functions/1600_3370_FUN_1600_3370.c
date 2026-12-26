
/* ==== FUN_1600_3370 @ 1600:3370 ==== 
 * signature: undefined __stdcall16far FUN_1600_3370(void)
 * body: 1600:3370-1600:3446
 */

int __stdcall16far FUN_1600_3370(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  iVar2 = FUN_1148_16ea();
  uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar4 = (int)DAT_1610_29f0;
  if ((*(int *)(iVar4 + 0x26) < iVar2) ||
     (*(int *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + 0x28) + iVar2 * 4 + -4) != param_1)) {
    *(int *)(iVar4 + 0x26) = *(int *)(iVar4 + 0x26) + 1;
    uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    FUN_1078_0c6e(1,(*(int *)((int)DAT_1610_29f0 + 0x26) + 1) * 4,0,
                  *(undefined4 *)((int)DAT_1610_29f0 + 0x28));
    if (DAT_1610_143e != 0) {
      return -1;
    }
    iVar4 = *(int *)((int)DAT_1610_29f0 + 0x26);
    if (iVar2 <= iVar4) {
      iVar3 = iVar4 << 2;
      iVar4 = (iVar4 - iVar2) + 1;
      do {
        uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28);
        uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
        puVar5 = (undefined4 *)((int)uVar1 + iVar3);
        *puVar5 = puVar5[-1];
        iVar3 = iVar3 + -4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28);
    *(int *)(iVar2 * 4 + (int)uVar1 + -4) = param_1;
    uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1610_29f0 + 0x28);
    uVar6 = (undefined2)((ulong)uVar1 >> 0x10);
    iVar4 = (int)uVar1 + iVar2 * 4;
    *(undefined2 *)(iVar4 + -2) = *(undefined2 *)(iVar4 + 2);
    FUN_11d8_033c();
  }
  return iVar2;
}


