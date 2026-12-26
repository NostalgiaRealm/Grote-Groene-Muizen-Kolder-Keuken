
/* ==== FUN_11a8_0628 @ 11a8:0628 ==== 
 * signature: undefined __stdcall16far FUN_11a8_0628(void)
 * body: 11a8:0628-11a8:0658
 */

void __stdcall16far
FUN_11a8_0628(undefined1 param_1,undefined2 param_2,int param_3,undefined2 param_4)

{
  *(undefined2 *)(param_3 + 0xc) = 4;
  *(undefined1 *)(param_3 + 0x10) = param_1;
  FUN_1030_0180(param_3,param_4);
  FUN_1030_01aa(param_2,param_3,param_4);
  return;
}


