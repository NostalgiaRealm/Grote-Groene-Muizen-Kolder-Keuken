
/* ==== FUN_1490_187a @ 1490:187a ==== 
 * signature: undefined __stdcall16far FUN_1490_187a(void)
 * body: 1490:187a-1490:18c7
 */

void __stdcall16far FUN_1490_187a(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar2 = *(int *)((int)DAT_1610_29f0 + 0x30);
  local_4 = *(int *)((int)DAT_1610_29f0 + 0x32);
  if (local_4 != 0 || iVar2 != 0) {
    iVar1 = FUN_14b0_04ce();
    if (iVar1 != 0) {
      iVar2 = 0;
      local_4 = 0;
    }
  }
  DAT_1610_2d6a = FUN_1488_141c(0,iVar2,local_4,0x400,0x5657544c,param_1);
  return;
}


