
/* ==== FUN_00454c30 @ 00454c30 ==== 
 * signature: bool __stdcall FUN_00454c30(int param_1)
 * body: 00454c30-00454c4f
 */

bool FUN_00454c30(int param_1)

{
  if (param_1 != 0) {
    return (bool)('\x01' - ((*(ushort *)(param_1 + 8) & 0x2000) == 0));
  }
  return false;
}


