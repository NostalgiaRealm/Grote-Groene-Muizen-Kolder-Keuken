
/* ==== FUN_004d1a10 @ 004d1a10 ==== 
 * signature: bool __stdcall FUN_004d1a10(int param_1)
 * body: 004d1a10-004d1a41
 */

bool FUN_004d1a10(int param_1)

{
  UpdateWindow(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  return (bool)('\x01' - ((*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x100) == 0));
}


