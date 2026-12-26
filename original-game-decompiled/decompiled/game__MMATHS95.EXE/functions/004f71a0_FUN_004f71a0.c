
/* ==== FUN_004f71a0 @ 004f71a0 ==== 
 * signature: int __stdcall FUN_004f71a0(undefined4 param_1, int param_2, undefined4 * param_3)
 * body: 004f71a0-004f71bd
 */

int FUN_004f71a0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  return param_2;
}


