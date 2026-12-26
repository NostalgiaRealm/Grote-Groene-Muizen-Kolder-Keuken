
/* ==== FUN_004132a0 @ 004132a0 ==== 
 * signature: uint __stdcall FUN_004132a0(uint param_1, undefined4 param_2)
 * body: 004132a0-004132b0
 */

uint FUN_004132a0(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 2) = param_2;
  return param_1 & 0xffff0000;
}


