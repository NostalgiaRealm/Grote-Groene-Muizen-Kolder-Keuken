
/* ==== FUN_00470290 @ 00470290 ==== 
 * signature: undefined __stdcall FUN_00470290(undefined4 * param_1)
 * body: 00470290-004702cc
 */

void FUN_00470290(undefined4 *param_1)

{
  BOOL BVar1;
  int iVar2;
  
  BVar1 = SystemParametersInfoA(0x30,0,param_1,0);
  if (BVar1 == 0) {
    param_1[1] = 0;
    *param_1 = 0;
    iVar2 = GetSystemMetrics(0);
    param_1[2] = iVar2;
    iVar2 = GetSystemMetrics(1);
    param_1[3] = iVar2;
  }
  return;
}


