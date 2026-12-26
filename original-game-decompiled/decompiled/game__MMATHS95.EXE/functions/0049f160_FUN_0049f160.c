
/* ==== FUN_0049f160 @ 0049f160 ==== 
 * signature: uint __stdcall FUN_0049f160(int param_1)
 * body: 0049f160-0049f181
 */

uint FUN_0049f160(int param_1)

{
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  return (*(int *)(param_1 + 0x10) == 0) - 1 & 0xfffffffe;
}


