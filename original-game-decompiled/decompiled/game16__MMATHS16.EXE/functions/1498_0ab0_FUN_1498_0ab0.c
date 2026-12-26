
/* ==== FUN_1498_0ab0 @ 1498:0ab0 ==== 
 * signature: undefined __stdcall16far FUN_1498_0ab0(void)
 * body: 1498:0ab0-1498:0ac6;1498:0ac8-1498:0adc;1498:0ade-1498:0af6;1498:0af8-1498:0b0c;1498:0b0e-1498:0b22
 */

void __stdcall16far
FUN_1498_0ab0(undefined1 param_1,undefined4 param_2,undefined4 param_3,int param_4,
             undefined4 param_5)

{
  if (param_4 == 0) {
    FUN_1498_10fe(param_2,param_3,param_5);
    return;
  }
  if (param_4 == 1) {
    FUN_1498_0120(param_1,param_2,param_3,param_5);
    return;
  }
  if (param_4 == 2) {
    FUN_1498_1178(param_2,param_3,param_5);
    return;
  }
  if (param_4 != 3) {
    return;
  }
  FUN_1498_1204(param_2,param_3,param_5);
  return;
}


