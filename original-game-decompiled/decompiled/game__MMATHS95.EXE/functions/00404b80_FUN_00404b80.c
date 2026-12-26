
/* ==== FUN_00404b80 @ 00404b80 ==== 
 * signature: undefined2 __stdcall FUN_00404b80(int param_1, undefined2 * param_2)
 * body: 00404b80-00404b99
 */

undefined2 FUN_00404b80(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  if (param_1 == 0) {
    return *param_2;
  }
  uVar1 = FUN_00429a40((undefined1 *)param_2);
  return uVar1;
}


