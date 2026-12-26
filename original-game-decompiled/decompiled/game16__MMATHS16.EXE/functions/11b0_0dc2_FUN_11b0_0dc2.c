
/* ==== FUN_11b0_0dc2 @ 11b0:0dc2 ==== 
 * signature: undefined __stdcall16far FUN_11b0_0dc2(void)
 * body: 11b0:0dc2-11b0:0e07
 */

void __stdcall16far
FUN_11b0_0dc2(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,char param_5)

{
  if (param_5 != '\0') {
    FUN_10c8_04d2(param_3,param_4);
  }
  FUN_11a8_01ee(*(long *)(param_3 + 8) << 2,param_3 + 0x14,param_4);
  if (param_5 == '\0') {
    FUN_10c8_04d2(param_3,param_4);
  }
  return;
}


