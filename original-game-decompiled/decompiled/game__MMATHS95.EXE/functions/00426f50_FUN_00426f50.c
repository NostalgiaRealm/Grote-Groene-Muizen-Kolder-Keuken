
/* ==== FUN_00426f50 @ 00426f50 ==== 
 * signature: int __stdcall FUN_00426f50(int * param_1)
 * body: 00426f50-00426f5d
 */

int FUN_00426f50(int *param_1)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  return DVar1 - *param_1;
}


