
/* ==== FUN_10e8_031e @ 10e8:031e ==== 
 * signature: undefined FUN_10e8_031e(void)
 * body: 10e8:031e-10e8:0341
 */

void FUN_10e8_031e(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined2 uVar5;
  int unaff_BP;
  undefined2 unaff_SS;
  
  uVar5 = DAT_1610_21d2;
  uVar1 = *(uint *)(unaff_BP + 10);
  iVar2 = *(int *)(unaff_BP + 0xc);
  uVar3 = *(uint *)0x8784;
  iVar4 = *(int *)0x8786;
  *(int *)0x8784 = uVar1 + *(uint *)0x8784;
  *(int *)0x8786 = iVar2 + iVar4 + (uint)CARRY2(uVar1,uVar3);
  FUN_10e8_03d9();
  return;
}


