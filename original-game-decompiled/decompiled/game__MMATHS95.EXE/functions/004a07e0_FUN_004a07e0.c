
/* ==== FUN_004a07e0 @ 004a07e0 ==== 
 * signature: char __stdcall FUN_004a07e0(int param_1)
 * body: 004a07e0-004a0819
 */

char FUN_004a07e0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0049f3e0(*(uint *)(param_1 + 0x20),'\x0f',2);
  if (uVar1 == 0) {
    return '\x01' - (*(int *)(param_1 + 0x2a) == 0);
  }
  if (uVar1 != 1) {
    return '\0';
  }
  return '\x01' - (*(short *)(param_1 + 0x2a) == 0);
}


