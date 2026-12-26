
/* ==== FUN_004887e0 @ 004887e0 ==== 
 * signature: undefined __stdcall FUN_004887e0(undefined2 * param_1, undefined2 * param_2)
 * body: 004887e0-0048880b
 */

void FUN_004887e0(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_005137b0;
  do {
    puVar1 = param_1 + 1;
    *param_2 = *param_1;
    param_1 = (undefined2 *)((int)param_1 + 3);
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)puVar1;
    param_2 = param_2 + 6;
    uVar2 = uVar2 - 1;
  } while (uVar2 != 0);
  return;
}


