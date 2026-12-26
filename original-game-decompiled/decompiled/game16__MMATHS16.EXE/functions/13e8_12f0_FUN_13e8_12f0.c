
/* ==== FUN_13e8_12f0 @ 13e8:12f0 ==== 
 * signature: undefined __stdcall16far FUN_13e8_12f0(void)
 * body: 13e8:12f0-13e8:1371
 */

/* WARNING: Removing unreachable block (ram,0x13e8133d) */

void __stdcall16far FUN_13e8_12f0(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  long local_a;
  
  FUN_13e0_0cfa(param_1,param_2);
  uVar4 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  *(undefined4 *)(iVar3 + 0x14) = 0;
  puVar1 = (undefined4 *)*(undefined2 *)((int)param_1 + 10);
  uVar2 = *(undefined2 *)(param_1 + 3);
  local_a = FUN_1018_045e(puVar1,uVar2);
  if (0xe < local_a) {
    local_a = 0xe;
  }
  FUN_1120_0d42(local_a,CONCAT22(uVar4,iVar3 + 0x18),*puVar1);
  FUN_1080_0e30(puVar1,uVar2);
  return;
}


