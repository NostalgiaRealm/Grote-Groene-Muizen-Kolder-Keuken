
/* ==== FUN_1490_1a2e @ 1490:1a2e ==== 
 * signature: undefined __stdcall16far FUN_1490_1a2e(void)
 * body: 1490:1a2e-1490:1a68
 */

void __stdcall16far FUN_1490_1a2e(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar3 = (int)DAT_1610_29f0;
  uVar1 = *(undefined2 *)(iVar3 + 0x38);
  uVar2 = *(undefined2 *)(iVar3 + 0x3a);
  if (*(int *)(iVar3 + 0x3a2) != 3) {
    uVar1 = 0;
    uVar2 = 0;
  }
  DAT_1610_2d6a = FUN_1488_141c(0,uVar1,uVar2,0x400,0x56577463,param_1);
  return;
}


