
/* ==== FUN_13c0_09ce @ 13c0:09ce ==== 
 * signature: undefined __stdcall16far FUN_13c0_09ce(void)
 * body: 13c0:09ce-13c0:09fc;13c0:09fe-13c0:0a1c
 */

void __stdcall16far FUN_13c0_09ce(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  iVar1 = *(int *)(iVar2 + 0x1e);
  iVar2 = *(int *)(iVar2 + 0x20);
  if (iVar2 != 0 || iVar1 != 0) {
    FUN_13c0_0698(iVar1,iVar2,param_1,param_2);
    return;
  }
  uVar4 = FUN_13c0_0b0a(*(undefined2 *)((int)*param_1 + 0x3a));
  FUN_13c0_0954(uVar4,param_1,param_2);
  return;
}


