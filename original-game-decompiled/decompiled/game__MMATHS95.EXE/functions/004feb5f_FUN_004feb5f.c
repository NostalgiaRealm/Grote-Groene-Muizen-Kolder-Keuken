
/* ==== FUN_004feb5f @ 004feb5f ==== 
 * signature: DWORD __cdecl FUN_004feb5f(uint param_1)
 * body: 004feb5f-004febc8
 */

DWORD __cdecl FUN_004feb5f(uint param_1)

{
  DWORD DVar1;
  DWORD DVar2;
  
  if (param_1 < DAT_0051c980) {
    DVar2 = FUN_004ff6c2(param_1,0,1);
    if (DVar2 == 0xffffffff) {
      DVar1 = 0xffffffff;
    }
    else {
      DVar1 = FUN_004ff6c2(param_1,0,2);
      if (DVar2 != DVar1) {
        FUN_004ff6c2(param_1,DVar2,0);
      }
    }
  }
  else {
    DAT_0051c478 = 9;
    DAT_0051c47c = 0;
    DVar1 = 0xffffffff;
  }
  return DVar1;
}


