
/* ==== FUN_004269e0 @ 004269e0 ==== 
 * signature: bool __stdcall FUN_004269e0(int * param_1)
 * body: 004269e0-004269ff
 */

bool FUN_004269e0(int *param_1)

{
  uint uVar1;
  DWORD DVar2;
  
  uVar1 = param_1[1];
  DVar2 = timeGetTime();
  return uVar1 < DVar2 - *param_1;
}


