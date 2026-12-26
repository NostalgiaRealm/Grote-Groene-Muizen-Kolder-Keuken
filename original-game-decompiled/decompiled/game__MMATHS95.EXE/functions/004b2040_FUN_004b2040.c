
/* ==== FUN_004b2040 @ 004b2040 ==== 
 * signature: undefined __stdcall FUN_004b2040(int * param_1)
 * body: 004b2040-004b2094
 */

void FUN_004b2040(int *param_1)

{
  if (*(int *)(*param_1 + 0x3a) != 0) {
    FUN_004f4c96();
    FUN_004f5074();
    *(undefined4 *)(*param_1 + 0x4e) = 0;
    *(undefined1 *)(*param_1 + 0x5a) = 0;
  }
  return;
}


