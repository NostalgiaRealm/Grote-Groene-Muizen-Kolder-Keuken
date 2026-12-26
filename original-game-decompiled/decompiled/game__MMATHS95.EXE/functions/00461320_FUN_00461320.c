
/* ==== FUN_00461320 @ 00461320 ==== 
 * signature: undefined __stdcall FUN_00461320(HGLOBAL param_1)
 * body: 00461320-00461348
 */

void FUN_00461320(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    if (DAT_00518cf8 != param_1) {
      GlobalUnlock(param_1);
      FUN_0041f1b0(param_1);
    }
    DAT_00518cfc = DAT_00518cfc + -1;
  }
  return;
}


