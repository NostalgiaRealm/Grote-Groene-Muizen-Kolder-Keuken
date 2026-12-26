
/* ==== FUN_00424ca0 @ 00424ca0 ==== 
 * signature: undefined __stdcall FUN_00424ca0(undefined4 param_1, int * param_2)
 * body: 00424ca0-00424cb6
 */

void FUN_00424ca0(undefined4 param_1,int *param_2)

{
  if (*(short *)(*param_2 + 0x50) == -1) {
    *(undefined4 *)(*param_2 + 0x4a) = param_1;
  }
  return;
}


