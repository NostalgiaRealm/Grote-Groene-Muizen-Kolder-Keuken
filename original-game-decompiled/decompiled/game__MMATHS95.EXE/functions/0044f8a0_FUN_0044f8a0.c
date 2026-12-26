
/* ==== FUN_0044f8a0 @ 0044f8a0 ==== 
 * signature: undefined __stdcall FUN_0044f8a0(undefined * param_1)
 * body: 0044f8a0-0044f980
 */

void FUN_0044f8a0(undefined *param_1)

{
  undefined *local_4;
  
  FUN_00401700(&local_4);
  if (local_4 == param_1) {
    local_4 = &DAT_00512f80;
  }
  FUN_00401750(param_1);
  if ((*DAT_005193e0 & 0x80) != 0) {
    DAT_005193c8 = 1;
  }
  if (*(uint **)(param_1 + 0x1c) != (uint *)0x0) {
    FUN_004100b0(*(uint **)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  if (*(uint **)(param_1 + 0x18) != (uint *)0x0) {
    FUN_004100b0(*(uint **)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  FUN_0040b0f0(*(uint **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_004444e0(*(uint **)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_004444e0(*(uint **)(param_1 + 0x3a));
  *(undefined4 *)(param_1 + 0x3a) = 0;
  FUN_004444e0(*(uint **)(param_1 + 0x3e));
  *(undefined4 *)(param_1 + 0x3e) = 0;
  if (*(int **)(param_1 + 2) != (int *)0x0) {
    *(undefined4 *)(**(int **)(param_1 + 2) + 0x2a) = 0;
  }
  FUN_0044f7b0(param_1);
  FUN_00413ed0(*(uint **)(param_1 + 2));
  *(undefined4 *)(param_1 + 2) = 0;
  if (param_1 != &DAT_00512f80) {
    FUN_00401750(local_4);
  }
  return;
}


