
/* ==== FUN_004c8200 @ 004c8200 ==== 
 * signature: undefined4 __stdcall FUN_004c8200(int param_1)
 * body: 004c8200-004c8233
 */

undefined4 FUN_004c8200(int param_1)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x34);
  if (sVar1 == 1) {
    return 8;
  }
  if (sVar1 != 2) {
    if (sVar1 != 3) {
      return 0;
    }
    return 10;
  }
  return 9;
}


