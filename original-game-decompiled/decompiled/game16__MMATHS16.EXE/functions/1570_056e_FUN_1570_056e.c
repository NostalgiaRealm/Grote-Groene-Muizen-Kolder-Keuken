
/* ==== FUN_1570_056e @ 1570:056e ==== 
 * signature: undefined __stdcall16far FUN_1570_056e(void)
 * body: 1570:056e-1570:059b
 */

void __stdcall16far FUN_1570_056e(undefined4 param_1)

{
  uint uVar1;
  int in_DX;
  int iVar2;
  undefined2 uVar3;
  
  *(undefined4 *)((int)DAT_1610_29f0 + 0x3ae) = param_1;
  uVar1 = FUN_1010_0410();
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar2 = (int)DAT_1610_29f0;
  *(int *)(iVar2 + 0x3b2) = uVar1 + (uint)param_1;
  *(int *)(iVar2 + 0x3b4) = in_DX + param_1._2_2_ + (uint)CARRY2(uVar1,(uint)param_1);
  return;
}


