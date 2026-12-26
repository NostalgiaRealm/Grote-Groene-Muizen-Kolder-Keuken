
/* ==== FUN_00483fe0 @ 00483fe0 ==== 
 * signature: undefined4 __stdcall FUN_00483fe0(uint param_1)
 * body: 00483fe0-00484043
 */

undefined4 FUN_00483fe0(uint param_1)

{
  HGLOBAL hMem;
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((int)DAT_00518920 < (int)param_1) {
    hMem = FUN_00412910(2,param_1);
    if (hMem != (HGLOBAL)0x0) {
      GlobalUnlock(DAT_0051891c);
      FUN_0041f1b0(DAT_0051891c);
      DAT_0051891c = hMem;
      DAT_00518918 = GlobalLock(hMem);
      DAT_00518920 = param_1;
      return 1;
    }
    uVar1 = 0;
  }
  return uVar1;
}


