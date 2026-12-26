
/* ==== FUN_00429cf0 @ 00429cf0 ==== 
 * signature: undefined4 __stdcall FUN_00429cf0(int param_1, undefined4 * param_2)
 * body: 00429cf0-00429d10
 */

uint FUN_00429cf0(int param_1,undefined4 *param_2)

{
  if (*(int *)(param_1 + 0x5a) == 0) {
    return param_1 & 0xffffff00;
  }
  if (param_2 != (undefined4 *)0x0) {
    param_1 = *(int *)(param_1 + 0x6c);
    *param_2 = param_1;
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}


