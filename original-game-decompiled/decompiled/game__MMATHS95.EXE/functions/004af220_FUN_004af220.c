
/* ==== FUN_004af220 @ 004af220 ==== 
 * signature: uint __stdcall FUN_004af220(undefined4 param_1, undefined4 * param_2)
 * body: 004af220-004af22f
 */

uint FUN_004af220(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = 0;
  return (uint)param_2 & 0xffff0000;
}


