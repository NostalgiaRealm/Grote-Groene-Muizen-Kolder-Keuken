
/* ==== FUN_00429170 @ 00429170 ==== 
 * signature: char __stdcall FUN_00429170(ushort param_1, undefined4 * param_2)
 * body: 00429170-004291c7
 */

char FUN_00429170(ushort param_1,undefined4 *param_2)

{
  char cVar1;
  HWND pHVar2;
  
  if (((code *)PTR_FUN_005187c0 != FUN_00429170) && (DAT_005183f0 == 0)) {
    DAT_005183f0 = 1;
    cVar1 = (*(code *)PTR_FUN_005187c0)((int)(short)param_1,param_2);
    DAT_005183f0 = 0;
    return cVar1;
  }
  pHVar2 = FUN_004030b0(param_1,param_2,0);
  return '\x01' - (pHVar2 == (HWND)0x0);
}


