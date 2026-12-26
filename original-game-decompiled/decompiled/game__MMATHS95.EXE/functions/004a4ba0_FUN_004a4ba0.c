
/* ==== FUN_004a4ba0 @ 004a4ba0 ==== 
 * signature: undefined __stdcall FUN_004a4ba0(int * param_1)
 * body: 004a4ba0-004a4bc7
 */

void FUN_004a4ba0(int *param_1)

{
  if ((short)param_1[2] == 0x22) {
    FUN_0040d940(param_1);
    return;
  }
  if ((short)param_1[2] != 0x23) {
    return;
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 0x800407df;
  return;
}


