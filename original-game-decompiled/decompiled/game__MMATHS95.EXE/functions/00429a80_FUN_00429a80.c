
/* ==== FUN_00429a80 @ 00429a80 ==== 
 * signature: undefined __stdcall FUN_00429a80(int param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00429a80-00429aa1
 */

void FUN_00429a80(int param_1,undefined4 *param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    *param_2 = param_3;
    return;
  }
  FUN_004c9f80((undefined1 *)param_2,param_3);
  return;
}


