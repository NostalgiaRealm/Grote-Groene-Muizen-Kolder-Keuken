
/* ==== FUN_0043ebb0 @ 0043ebb0 ==== 
 * signature: undefined __stdcall FUN_0043ebb0(byte param_1)
 * body: 0043ebb0-0043ebd5
 */

void FUN_0043ebb0(byte param_1)

{
  DAT_005126ca = 1;
  DAT_0051a60c = DAT_0051a60c | 1 << (param_1 & 0x1f);
  return;
}


