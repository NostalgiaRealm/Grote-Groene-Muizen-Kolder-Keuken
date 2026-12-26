
/* ==== FUN_1198_04a6 @ 1198:04a6 ==== 
 * signature: undefined __stdcall16far FUN_1198_04a6(void)
 * body: 1198:04a6-1198:04e7
 */

void __stdcall16far FUN_1198_04a6(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar6 = FUN_1198_0dda(0,0,param_1);
  uVar2 = (undefined2)((ulong)uVar6 >> 0x10);
  uVar1 = FUN_1198_083a();
  iVar4 = *(int *)((int)uVar6 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166;
  uVar5 = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
  iVar3 = (int)*DAT_1610_0cc8;
  *(undefined2 *)(iVar3 + iVar4 + -0x13c) = uVar1;
  *(undefined2 *)(iVar3 + iVar4 + -0x13a) = uVar2;
  return;
}


