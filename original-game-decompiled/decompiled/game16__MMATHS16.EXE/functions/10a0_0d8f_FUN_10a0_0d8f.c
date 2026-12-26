
/* ==== FUN_10a0_0d8f @ 10a0:0d8f ==== 
 * signature: undefined FUN_10a0_0d8f(void)
 * body: 10a0:0d8f-10a0:0dbb
 */

void FUN_10a0_0d8f(void)

{
  int iVar1;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_BP + 6) >> 0x10);
  iVar1 = (int)*(undefined4 *)(unaff_BP + 6);
  FUN_1080_0f3a(unaff_BP + -0x10a,unaff_SS,*(undefined2 *)(iVar1 + 4),*(undefined2 *)(iVar1 + 6));
  uVar2 = FUN_1558_0000(unaff_BP + -0x10a,unaff_SS);
  *(undefined2 *)(unaff_BP + -4) = uVar2;
  FUN_10a0_0e2c();
  return;
}


