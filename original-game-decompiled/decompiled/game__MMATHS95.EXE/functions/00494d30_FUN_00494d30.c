
/* ==== FUN_00494d30 @ 00494d30 ==== 
 * signature: bool __stdcall FUN_00494d30(int param_1)
 * body: 00494d30-00494d4f
 */

bool FUN_00494d30(int param_1)

{
  if (DAT_005196e0 == 0) {
    return *(char *)(param_1 + 0x71) == '\x01';
  }
  return false;
}


