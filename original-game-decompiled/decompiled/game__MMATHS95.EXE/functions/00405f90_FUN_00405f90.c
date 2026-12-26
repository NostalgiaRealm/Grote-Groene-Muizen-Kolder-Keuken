
/* ==== FUN_00405f90 @ 00405f90 ==== 
 * signature: int __stdcall FUN_00405f90(int * param_1)
 * body: 00405f90-00405fa9
 */

int FUN_00405f90(int *param_1)

{
  int iVar1;
  DWORD DVar2;
  
  DVar2 = timeGetTime();
  iVar1 = *param_1;
  FUN_00404d80(param_1);
  return DVar2 - iVar1;
}


