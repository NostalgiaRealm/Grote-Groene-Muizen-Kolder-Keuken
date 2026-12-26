
/* ==== FUN_0048a8a0 @ 0048a8a0 ==== 
 * signature: undefined4 __stdcall FUN_0048a8a0(uint param_1)
 * body: 0048a8a0-0048a906
 */

undefined4 FUN_0048a8a0(uint param_1)

{
  HGLOBAL hMem;
  undefined4 uVar1;
  
  uVar1 = 1;
  if (DAT_00518914 < param_1) {
    hMem = FUN_00412910(2,param_1);
    if (hMem != (HGLOBAL)0x0) {
      if (DAT_00518910 != (HGLOBAL)0x0) {
        GlobalUnlock(DAT_00518910);
        FUN_0041f1b0(DAT_00518910);
      }
      DAT_00518910 = hMem;
      DAT_0051890c = GlobalLock(hMem);
      DAT_00518914 = param_1;
      return 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


