
/* ==== FUN_00434000 @ 00434000 ==== 
 * signature: undefined __stdcall FUN_00434000(undefined4 param_1, int param_2, undefined4 param_3)
 * body: 00434000-00434024
 */

void FUN_00434000(undefined4 param_1,int param_2,undefined4 param_3)

{
  if (param_2 != 0) {
    *(undefined4 *)(**(int **)(*DAT_0051089c + 8 + param_2 * 0x16) + 0x14) = param_3;
  }
  return;
}


