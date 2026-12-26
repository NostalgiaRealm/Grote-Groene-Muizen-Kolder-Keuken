
/* ==== FUN_00426a00 @ 00426a00 ==== 
 * signature: undefined __stdcall FUN_00426a00(DWORD * param_1, DWORD param_2)
 * body: 00426a00-00426a14
 */

void FUN_00426a00(DWORD *param_1,DWORD param_2)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *param_1 = DVar1;
  param_1[1] = param_2;
  return;
}


