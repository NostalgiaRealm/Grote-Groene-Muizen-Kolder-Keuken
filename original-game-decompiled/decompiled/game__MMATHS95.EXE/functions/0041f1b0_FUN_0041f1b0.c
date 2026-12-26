
/* ==== FUN_0041f1b0 @ 0041f1b0 ==== 
 * signature: undefined4 __stdcall FUN_0041f1b0(HGLOBAL param_1)
 * body: 0041f1b0-0041f1de
 */

undefined4 FUN_0041f1b0(HGLOBAL param_1)

{
  SIZE_T SVar1;
  
  if (param_1 != (HGLOBAL)0x0) {
    SVar1 = GlobalSize(param_1);
    DAT_005186e8 = DAT_005186e8 - SVar1;
    DAT_00518704 = DAT_00518704 - ((short)(SVar1 >> 0x10) + 1);
    GlobalFree(param_1);
  }
  return 0;
}


