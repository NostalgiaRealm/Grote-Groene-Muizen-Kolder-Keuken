
/* ==== FUN_004fe4e9 @ 004fe4e9 ==== 
 * signature: undefined __cdecl FUN_004fe4e9(undefined1 * param_1, uint param_2, uint param_3, undefined * param_4)
 * body: 004fe4e9-004fe630
 */

void __cdecl FUN_004fe4e9(undefined1 *param_1,uint param_2,uint param_3,undefined *param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 auStack_fc [30];
  int aiStack_84 [30];
  int local_c;
  undefined1 *local_8;
  
  if ((param_2 < 2) || (param_3 == 0)) {
    return;
  }
  local_c = 0;
  local_8 = param_1 + (param_2 - 1) * param_3;
LAB_004fe520:
  uVar2 = (uint)((int)local_8 - (int)param_1) / param_3 + 1;
  if (8 < uVar2) {
    swap(param_1 + (uVar2 >> 1) * param_3,param_1,param_3);
    puVar4 = local_8 + param_3;
    puVar5 = param_1;
LAB_004fe57b:
    puVar5 = puVar5 + param_3;
    if (puVar5 <= local_8) goto code_r0x004fe583;
    goto LAB_004fe58f;
  }
  FUN_004fe631(param_1,local_8,param_3,param_4);
  goto LAB_004fe542;
code_r0x004fe583:
  iVar3 = (*(code *)param_4)(puVar5,param_1);
  if (iVar3 < 1) goto LAB_004fe57b;
LAB_004fe58f:
  do {
    puVar4 = puVar4 + -param_3;
    if (puVar4 <= param_1) break;
    iVar3 = (*(code *)param_4)(puVar4,param_1);
  } while (-1 < iVar3);
  if (puVar5 <= puVar4) {
    swap(puVar5,puVar4,param_3);
    goto LAB_004fe57b;
  }
  swap(param_1,puVar4,param_3);
  iVar3 = local_c;
  if ((int)(puVar4 + (-1 - (int)param_1)) < (int)local_8 - (int)puVar5) {
    if (puVar5 < local_8) {
      puVar1 = auStack_fc + local_c;
      local_c = local_c + 1;
      *puVar1 = puVar5;
      aiStack_84[iVar3] = (int)local_8;
    }
    if (param_1 + param_3 < puVar4) {
      local_8 = puVar4 + -param_3;
      goto LAB_004fe520;
    }
  }
  else {
    if (param_1 + param_3 < puVar4) {
      puVar1 = auStack_fc + local_c;
      local_c = local_c + 1;
      *puVar1 = param_1;
      aiStack_84[iVar3] = (int)puVar4 - param_3;
    }
    param_1 = puVar5;
    if (puVar5 < local_8) goto LAB_004fe520;
  }
LAB_004fe542:
  local_c = local_c + -1;
  if (local_c < 0) {
    return;
  }
  local_8 = (undefined1 *)aiStack_84[local_c];
  param_1 = (undefined1 *)auStack_fc[local_c];
  goto LAB_004fe520;
}


