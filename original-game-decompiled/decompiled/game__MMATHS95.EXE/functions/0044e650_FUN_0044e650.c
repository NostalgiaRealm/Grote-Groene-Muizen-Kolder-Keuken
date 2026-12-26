
/* ==== FUN_0044e650 @ 0044e650 ==== 
 * signature: undefined4 __stdcall FUN_0044e650(undefined4 param_1, short param_2, undefined4 param_3, short * param_4, undefined4 * param_5)
 * body: 0044e650-0044e674
 */

undefined4
FUN_0044e650(undefined4 param_1,short param_2,undefined4 param_3,short *param_4,undefined4 *param_5)

{
  if (*param_4 == param_2) {
    *param_5 = param_1;
    return 1;
  }
  return 0;
}


