
/* ==== FUN_1438_086e @ 1438:086e ==== 
 * signature: undefined __stdcall16far FUN_1438_086e(void)
 * body: 1438:086e-1438:08db
 */

undefined2 __stdcall16far FUN_1438_086e(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  if (*(int *)((int)DAT_1610_2a68 + 0x8a6) == 0) {
    FUN_1438_0812(param_1);
    uVar4 = FUN_1068_082c();
    uVar3 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    iVar2 = (int)DAT_1610_2a68;
    *(undefined2 *)(iVar2 + 0x8ac) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0x8ae) = (int)((ulong)uVar4 >> 0x10);
    uVar3 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    if (*(long *)((int)DAT_1610_2a68 + 0x8ac) == 0) {
      return 0;
    }
    uVar4 = FUN_1010_0446(0,*(undefined4 *)((int)DAT_1610_2a68 + 0x8ac));
    uVar3 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    iVar2 = (int)DAT_1610_2a68;
    *(undefined2 *)(iVar2 + 0x8a8) = (int)uVar4;
    *(undefined2 *)(iVar2 + 0x8aa) = (int)((ulong)uVar4 >> 0x10);
  }
  piVar1 = (int *)((int)DAT_1610_2a68 + 0x8a6);
  *piVar1 = *piVar1 + 1;
  return 1;
}


