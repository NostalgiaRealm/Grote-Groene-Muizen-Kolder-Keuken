
/* ==== FUN_00496b70 @ 00496b70 ==== 
 * signature: uint __stdcall FUN_00496b70(uint param_1, undefined4 param_2)
 * body: 00496b70-00496b80
 */

uint FUN_00496b70(uint param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x4e) = param_2;
  return param_1 & 0xffff0000;
}


