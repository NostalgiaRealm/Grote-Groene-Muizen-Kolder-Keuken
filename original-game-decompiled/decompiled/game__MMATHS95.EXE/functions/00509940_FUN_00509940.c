
/* ==== FUN_00509940 @ 00509940 ==== 
 * signature: uint __stdcall FUN_00509940(uint param_1)
 * body: 00509940-00509953
 */

uint FUN_00509940(uint param_1)

{
  *(undefined4 *)(param_1 + 0x150c) = 1;
  return param_1 & 0xffff0000;
}


