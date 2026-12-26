
/* ==== FUN_004b1810 @ 004b1810 ==== 
 * signature: undefined __stdcall FUN_004b1810(int * param_1)
 * body: 004b1810-004b1841
 */

void FUN_004b1810(int *param_1)

{
  if (*(int *)(*param_1 + 0x3e) != 0) {
    if (*(int *)(*param_1 + 0x3a) != 0) {
      FUN_004f5074();
    }
    *(undefined4 *)(*param_1 + 0x3e) = 0;
    *(undefined4 *)(*param_1 + 0x4e) = 0;
  }
  return;
}


