
/* ==== FUN_00463ea0 @ 00463ea0 ==== 
 * signature: undefined __stdcall FUN_00463ea0(int param_1, short * param_2, undefined4 param_3)
 * body: 00463ea0-00463ebe
 */

void FUN_00463ea0(int param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  
  *(undefined4 *)(param_1 + 0x5e) = param_3;
  sVar1 = FUN_0042f3e0(param_1,param_2);
  *(short *)(param_1 + 0x66) = sVar1;
  return;
}


