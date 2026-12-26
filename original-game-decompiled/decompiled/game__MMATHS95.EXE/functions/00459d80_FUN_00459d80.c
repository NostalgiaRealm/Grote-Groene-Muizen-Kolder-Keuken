
/* ==== FUN_00459d80 @ 00459d80 ==== 
 * signature: undefined __stdcall FUN_00459d80(short param_1, LONG param_2, uint param_3)
 * body: 00459d80-00459d9d
 */

void FUN_00459d80(short param_1,LONG param_2,uint param_3)

{
  _llseek((int)param_1,param_2,param_3 & 0xffff);
  return;
}


