
/* ==== FUN_00442130 @ 00442130 ==== 
 * signature: bool __stdcall FUN_00442130(int param_1)
 * body: 00442130-0044216f
 */

bool FUN_00442130(int param_1)

{
  DAT_00519710 = DAT_00519710 + 1;
  UpdateWindow(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10));
  DAT_00519710 = DAT_00519710 + -1;
  return (bool)('\x01' - ((*(ushort *)(**(int **)(param_1 + 0x82) + 0x14) & 0x100) == 0));
}


