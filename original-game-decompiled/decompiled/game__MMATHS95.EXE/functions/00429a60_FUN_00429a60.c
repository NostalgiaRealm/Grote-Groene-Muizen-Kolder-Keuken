
/* ==== FUN_00429a60 @ 00429a60 ==== 
 * signature: undefined4 __stdcall FUN_00429a60(int param_1, undefined4 * param_2)
 * body: 00429a60-00429a78
 */

undefined4 FUN_00429a60(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return *param_2;
  }
  uVar1 = FUN_00433090((undefined1 *)param_2);
  return uVar1;
}


