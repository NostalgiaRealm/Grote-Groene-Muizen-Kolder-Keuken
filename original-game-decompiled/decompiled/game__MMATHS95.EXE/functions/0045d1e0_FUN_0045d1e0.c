
/* ==== FUN_0045d1e0 @ 0045d1e0 ==== 
 * signature: undefined4 __stdcall FUN_0045d1e0(void)
 * body: 0045d1e0-0045d222
 */

undefined4 FUN_0045d1e0(void)

{
  bool bVar1;
  undefined3 extraout_var;
  short sVar2;
  
  DAT_00518254 = FUN_0040dd10(4);
  if (DAT_00518254 == 0) {
    return 0;
  }
  DAT_00518250 = 1;
  sVar2 = 0;
  do {
    sVar2 = sVar2 + 1;
    bVar1 = FUN_0045d0d0(sVar2);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      return 0;
    }
  } while (sVar2 < DAT_00518250);
  return 1;
}


