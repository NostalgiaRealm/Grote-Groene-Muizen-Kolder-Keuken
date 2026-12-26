
/* ==== FUN_13f0_0280 @ 13f0:0280 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0280(void)
 * body: 13f0:0280-13f0:034a;13f0:034c-13f0:0362
 */

void __stdcall16far FUN_13f0_0280(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int local_4;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 != 0 || iVar1 != 0) {
    iVar3 = FUN_13e0_0d24(*(undefined4 *)(param_1 + 2),iVar1,iVar2,*(undefined4 *)(param_1 + 5));
    if (iVar3 == 0) {
      uVar4 = FUN_1098_0000();
      *(undefined2 *)(iVar1 + 0x34) = (int)uVar4;
      *(undefined2 *)(iVar1 + 0x36) = (int)((ulong)uVar4 >> 0x10);
      if (DAT_1610_143e == 0) {
        uVar4 = FUN_1098_0000();
        *(undefined2 *)(iVar1 + 0x38) = (int)uVar4;
        *(undefined2 *)(iVar1 + 0x3a) = (int)((ulong)uVar4 >> 0x10);
      }
      local_4 = DAT_1610_143e;
      if (DAT_1610_143e == 0) {
        uVar4 = FUN_1098_0000();
        *(undefined2 *)(iVar1 + 0x3c) = (int)uVar4;
        *(undefined2 *)(iVar1 + 0x3e) = (int)((ulong)uVar4 >> 0x10);
        local_4 = DAT_1610_143e;
      }
      DAT_1610_143e = local_4;
      if (local_4 != 0) {
        FUN_1188_0498(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 2));
        *(long *)(param_1 + 0xd) = (long)local_4;
        return;
      }
    }
    else {
      FUN_1188_0498(*(undefined4 *)param_1,*(undefined4 *)(param_1 + 2));
    }
  }
  return;
}


