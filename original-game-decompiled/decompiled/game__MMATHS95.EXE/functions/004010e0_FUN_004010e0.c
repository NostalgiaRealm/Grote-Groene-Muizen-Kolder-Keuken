
/* ==== FUN_004010e0 @ 004010e0 ==== 
 * signature: undefined4 __stdcall FUN_004010e0(int param_1)
 * body: 004010e0-00401106
 */

undefined4 FUN_004010e0(int param_1)

{
  *DAT_005145b8 = 0;
  if (param_1 != 0) {
    return *(undefined4 *)(param_1 + 10);
  }
  *DAT_005145b8 = 0xff93;
  return 0;
}


