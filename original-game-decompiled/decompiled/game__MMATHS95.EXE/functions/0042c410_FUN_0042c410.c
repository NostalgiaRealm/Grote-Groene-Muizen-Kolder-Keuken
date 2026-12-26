
/* ==== FUN_0042c410 @ 0042c410 ==== 
 * signature: undefined __stdcall FUN_0042c410(uint * param_1)
 * body: 0042c410-0042c445
 */

void FUN_0042c410(uint *param_1)

{
  uint uVar1;
  
  if (*param_1 != 0) {
    FUN_0042c450(param_1);
  }
  uVar1 = FUN_0042b520(10);
  *param_1 = uVar1;
  if (*param_1 != 0) {
    *(undefined2 *)((int)param_1 + 0xe) = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined2 *)(param_1 + 3) = 3;
  }
  return;
}


