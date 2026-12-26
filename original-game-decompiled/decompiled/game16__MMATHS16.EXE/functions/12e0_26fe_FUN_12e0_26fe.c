
/* ==== FUN_12e0_26fe @ 12e0:26fe ==== 
 * signature: undefined __stdcall16far FUN_12e0_26fe(void)
 * body: 12e0:26fe-12e0:2789
 */

void __stdcall16far FUN_12e0_26fe(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  undefined4 local_1e [2];
  long local_16;
  undefined4 local_12;
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = *(int *)((int)*(undefined4 *)param_1 + 8);
  local_4 = 0;
  if (0 < local_8) {
    local_6 = 0;
    do {
      iVar3 = ((int *)param_1)[1];
      puVar4 = (undefined4 *)(*param_1 + local_6 + 0x16);
      puVar6 = local_1e;
      for (iVar5 = 5; iVar5 != 0; iVar5 = iVar5 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar6 = *(undefined2 *)puVar4;
      if (local_16 != 0) {
        FUN_12e0_269a(local_16);
        FUN_12e0_17f0(local_12);
        FUN_11c0_03b2(local_4,param_1);
      }
      local_6 = local_6 + 0x16;
      local_4 = local_4 + 1;
    } while (local_4 < local_8);
  }
  FUN_1058_0a5e(param_1);
  return;
}


