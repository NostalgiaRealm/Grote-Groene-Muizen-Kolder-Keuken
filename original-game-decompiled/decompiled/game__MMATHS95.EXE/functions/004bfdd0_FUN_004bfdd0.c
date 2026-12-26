
/* ==== FUN_004bfdd0 @ 004bfdd0 ==== 
 * signature: undefined4 __stdcall FUN_004bfdd0(HGLOBAL param_1)
 * body: 004bfdd0-004bfde3
 */

undefined4 FUN_004bfdd0(HGLOBAL param_1)

{
  if (param_1 != (HGLOBAL)0x0) {
    GlobalFree(param_1);
  }
  return 0;
}


