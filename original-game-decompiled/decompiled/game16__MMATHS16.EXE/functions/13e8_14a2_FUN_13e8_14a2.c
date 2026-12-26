
/* ==== FUN_13e8_14a2 @ 13e8:14a2 ==== 
 * signature: undefined __stdcall16far FUN_13e8_14a2(void)
 * body: 13e8:14a2-13e8:153e
 */

/* WARNING: Removing unreachable block (ram,0x13e8150a) */

void __stdcall16far FUN_13e8_14a2(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 uVar5;
  long local_a;
  
  FUN_13e0_0cfa(param_1,param_2);
  uVar3 = *param_1;
  FUN_13a0_1264(0x10001,param_1[1]);
  uVar5 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar4 = (int)uVar3;
  FUN_13f8_038c(*(undefined4 *)(iVar4 + 0x10));
  *(undefined1 *)(iVar4 + 0xe) = 7;
  puVar1 = (undefined4 *)*(undefined2 *)((int)param_1 + 10);
  uVar2 = *(undefined2 *)(param_1 + 3);
  local_a = FUN_1018_045e(puVar1,uVar2);
  if (0x1e < local_a) {
    local_a = 0x1e;
  }
  FUN_1120_0d42(local_a,CONCAT22(uVar5,iVar4 + 0x18),*puVar1);
  FUN_1080_0e30(puVar1,uVar2);
  return;
}


