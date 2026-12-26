
/* ==== FUN_00433680 @ 00433680 ==== 
 * signature: undefined __stdcall FUN_00433680(undefined2 * param_1)
 * body: 00433680-004336ab
 */

void FUN_00433680(undefined2 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = GetSystemMetrics(1);
  param_1[2] = (short)iVar1;
  iVar1 = GetSystemMetrics(0);
  param_1[3] = (short)iVar1;
  return;
}


