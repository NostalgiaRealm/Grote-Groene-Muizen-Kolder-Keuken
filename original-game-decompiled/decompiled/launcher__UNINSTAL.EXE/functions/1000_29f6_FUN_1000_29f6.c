
/* ==== FUN_1000_29f6 @ 1000:29f6 ==== 
 * signature: undefined __cdecl16near FUN_1000_29f6(void)
 * body: 1000:29f6-1000:2a79
 */

undefined2 __cdecl16near FUN_1000_29f6(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_BP;
  undefined2 unaff_CS;
  
  DAT_1008_078e = param_1;
  DAT_1008_03d6 =
       CREATEWINDOW(unaff_CS,0,0,param_1,0,0,0x1e0,0x280,0,0,0,0xcd,0xad56,0x1000,DAT_1008_009c,
                    DAT_1008_009e,unaff_BP);
  uVar1 = 0;
  if (DAT_1008_03d6 != 0) {
    if (DAT_1008_0686 != 0 || DAT_1008_0684 != 0) {
      SETWINDOWTEXT(0x1070,DAT_1008_0684,DAT_1008_0686,DAT_1008_03d6);
    }
    if (((DAT_1008_06b4 == 0) && (DAT_1008_06c6 == 0)) && (DAT_1008_06a2 == 0)) {
      SHOWWINDOW(0x1070,3);
    }
    UPDATEWINDOW(0x1070,DAT_1008_03d6);
    uVar1 = 1;
  }
  return uVar1;
}


