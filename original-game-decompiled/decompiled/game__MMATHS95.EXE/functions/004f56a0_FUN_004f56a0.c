
/* ==== FUN_004f56a0 @ 004f56a0 ==== 
 * signature: int * __stdcall FUN_004f56a0(int param_1, uint param_2)
 * body: 004f56a0-004f58cb
 */

int * FUN_004f56a0(int param_1,uint param_2)

{
  SIZE_T SVar1;
  uint uVar2;
  SIZE_T SVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int local_18;
  int *local_14;
  int *local_10;
  undefined4 *local_8;
  
  uVar2 = param_2 + 3 & 0xfffffffc;
  SVar3 = uVar2 + 4;
  if ((*(int *)(param_1 + 0x18) <= (int)SVar3) &&
     (puVar4 = FUN_004f6690(SVar3), puVar4 != (undefined4 *)0x0)) {
    *puVar4 = 0;
    return puVar4 + 1;
  }
  local_14 = *(int **)(param_1 + 0xc);
  if ((local_14 == (int *)0x0) || (local_18 = *local_14, local_18 < (int)SVar3)) {
    local_8 = *(undefined4 **)(param_1 + 8);
    goto LAB_004f57c9;
  }
  local_10 = *(int **)(param_1 + 0x10);
LAB_004f570b:
  *(undefined4 *)(param_1 + 0xc) = 0;
  while (((int *)(local_18 + (int)local_14) < local_10 && (0 < *(int *)(local_18 + (int)local_14))))
  {
    local_18 = local_18 + *(int *)(local_18 + (int)local_14);
    *local_14 = local_18;
  }
  if ((int)SVar3 <= local_18) {
    if (local_18 < (int)(uVar2 + 0xc)) {
      *local_14 = -local_18;
      piVar6 = local_14 + 1;
      for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *piVar6 = 0;
        piVar6 = piVar6 + 1;
      }
      for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)piVar6 = 0;
        piVar6 = (int *)((int)piVar6 + 1);
      }
      return local_14 + 1;
    }
    *(undefined4 *)(param_1 + 0xc) = local_14;
    *(int **)(param_1 + 0x10) = local_10;
    piVar5 = (int *)((int)local_14 + (local_18 - SVar3));
    *local_14 = local_18 - SVar3;
    piVar6 = piVar5 + 1;
    *piVar5 = -SVar3;
    piVar5 = piVar6;
    for (uVar2 = param_2 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    for (uVar2 = param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)piVar5 = 0;
      piVar5 = (int *)((int)piVar5 + 1);
    }
    return piVar6;
  }
  local_14 = (int *)((int)local_14 + local_18);
  do {
    while (local_10 <= local_14) {
LAB_004f58c1:
      local_8 = (undefined4 *)*local_8;
LAB_004f57c9:
      if (local_8 == (undefined4 *)0x0) {
        local_8 = FUN_004f6690(*(SIZE_T *)(param_1 + 0x14));
        if (local_8 == (undefined4 *)0x0) {
          puVar4 = FUN_004f6690(SVar3);
          if (puVar4 == (undefined4 *)0x0) {
            return (int *)0x0;
          }
          *puVar4 = 0;
          return puVar4 + 1;
        }
        *local_8 = *(undefined4 *)(param_1 + 8);
        *(undefined4 **)(param_1 + 8) = local_8;
        SVar1 = *(SIZE_T *)(param_1 + 0x14);
        local_8[1] = SVar1;
        local_8[2] = SVar1 - 8;
      }
      local_14 = local_8 + 2;
      local_10 = (int *)(local_8[1] + (int)local_8);
    }
    local_18 = *local_14;
    if (0 < local_18) goto LAB_004f570b;
    if (local_18 == 0) goto LAB_004f58c1;
    local_14 = (int *)((int)local_14 - local_18);
  } while( true );
}


