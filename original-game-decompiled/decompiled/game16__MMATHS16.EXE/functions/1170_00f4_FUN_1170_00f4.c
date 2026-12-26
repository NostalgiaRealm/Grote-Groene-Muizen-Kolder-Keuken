
/* ==== FUN_1170_00f4 @ 1170:00f4 ==== 
 * signature: undefined __stdcall16far FUN_1170_00f4(void)
 * body: 1170:00f4-1170:0117
 */

void __stdcall16far FUN_1170_00f4(undefined4 param_1,undefined2 *param_2,undefined2 param_3)

{
  undefined4 uVar1;
  
  uVar1 = TIMEGETTIME();
  *param_2 = (int)uVar1;
  param_2[1] = (int)((ulong)uVar1 >> 0x10);
  *(undefined4 *)(param_2 + 2) = param_1;
  return;
}


