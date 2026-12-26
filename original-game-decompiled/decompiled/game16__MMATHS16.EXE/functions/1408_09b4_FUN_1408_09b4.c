
/* ==== FUN_1408_09b4 @ 1408:09b4 ==== 
 * signature: undefined __stdcall16far FUN_1408_09b4(void)
 * body: 1408:09b4-1408:09f5
 */

void __stdcall16far FUN_1408_09b4(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 uStack_a;
  undefined4 local_6;
  
  local_6 = FUN_1408_0472(&local_e,unaff_SS,param_1);
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  puVar1 = (undefined4 *)*(int *)(iVar3 + 0x16);
  uVar2 = *(undefined2 *)(iVar3 + 0x18);
  *puVar1 = local_e;
  puVar1[1] = uStack_a;
  *(undefined4 *)(iVar3 + 0x1a) = local_6;
  return;
}


