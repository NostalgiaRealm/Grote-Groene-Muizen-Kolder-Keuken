
/* ==== FUN_00430720 @ 00430720 ==== 
 * signature: uint __stdcall FUN_00430720(undefined4 param_1, undefined4 param_2, int * param_3, undefined1 * param_4)
 * body: 00430720-00430747
 */

uint FUN_00430720(undefined4 param_1,undefined4 param_2,int *param_3,undefined1 *param_4)

{
  *param_4 = 0;
  if (*(short *)(*param_3 + 2) == 0x163c) {
    *param_4 = 1;
    param_3 = (int *)*param_3;
    *(short *)((int)param_3 + 2) = (short)param_3[9];
  }
  return (uint)param_3 & 0xffff0000;
}


