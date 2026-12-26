
/* ==== FUN_10e8_0342 @ 10e8:0342 ==== 
 * signature: undefined FUN_10e8_0342(void)
 * body: 10e8:0342-10e8:0365
 */

void FUN_10e8_0342(void)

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
  *(int *)0x8784 = uVar1 - *(uint *)0x8784;
  *(int *)0x8786 = (iVar2 - iVar4) - (uint)(uVar1 < uVar3);
  FUN_10e8_03d9();
  return;
}


