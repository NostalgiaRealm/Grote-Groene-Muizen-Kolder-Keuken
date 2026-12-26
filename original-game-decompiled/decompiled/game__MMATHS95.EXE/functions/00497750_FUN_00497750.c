
/* ==== FUN_00497750 @ 00497750 ==== 
 * signature: undefined __stdcall FUN_00497750(short * param_1, int param_2)
 * body: 00497750-0049778a
 */

void FUN_00497750(short *param_1,int param_2)

{
  if ((-1 < *param_1) && (*param_1 != param_2)) {
    FUN_00434680(param_1);
  }
  *param_1 = (short)param_2;
  FUN_004349c0(param_1);
  FUN_004132a0((uint)param_1,0);
  return;
}


