
/* ==== FUN_00490040 @ 00490040 ==== 
 * signature: undefined __stdcall FUN_00490040(undefined4 param_1, undefined4 param_2)
 * body: 00490040-00490062
 */

void FUN_00490040(undefined4 param_1,undefined4 param_2)

{
  *DAT_0050f068 = param_1;
  DAT_0050f068[1] = param_2;
  DAT_0050f068 = DAT_0050f068 + 2;
  return;
}


