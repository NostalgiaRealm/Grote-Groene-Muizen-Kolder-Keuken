
/* ==== FUN_0047d710 @ 0047d710 ==== 
 * signature: undefined4 __stdcall FUN_0047d710(byte param_1)
 * body: 0047d710-0047d738
 */

undefined4 FUN_0047d710(byte param_1)

{
  if ((0x60 < param_1) && (param_1 < 0x7b)) {
    return 1;
  }
  if ((0x40 < param_1) && (param_1 < 0x5b)) {
    return 1;
  }
  return 0;
}


