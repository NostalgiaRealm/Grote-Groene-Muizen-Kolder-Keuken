
/* ==== FUN_00508430 @ 00508430 ==== 
 * signature: undefined2 __stdcall FUN_00508430(int param_1, short param_2, undefined2 param_3)
 * body: 00508430-00508473
 */

undefined2 FUN_00508430(int param_1,short param_2,undefined2 param_3)

{
  if ((-1 < param_2) && (param_2 < 8)) {
    *(undefined2 *)(param_1 + 0x14ae + param_2 * 2) = param_3;
    if ((param_2 == 0) || (param_2 == 1)) {
      FUN_00509980(param_1);
    }
    return 0;
  }
  return 1;
}


