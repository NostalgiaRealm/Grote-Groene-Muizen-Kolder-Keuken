
/* ==== FUN_004c4940 @ 004c4940 ==== 
 * signature: undefined4 __stdcall FUN_004c4940(int * param_1)
 * body: 004c4940-004c4954
 */

undefined4 FUN_004c4940(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + 4);
}


