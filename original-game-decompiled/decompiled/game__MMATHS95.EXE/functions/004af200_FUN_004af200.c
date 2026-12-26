
/* ==== FUN_004af200 @ 004af200 ==== 
 * signature: uint __stdcall FUN_004af200(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004af200-004af20f
 */

uint FUN_004af200(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0;
  return (uint)param_3 & 0xffff0000;
}


