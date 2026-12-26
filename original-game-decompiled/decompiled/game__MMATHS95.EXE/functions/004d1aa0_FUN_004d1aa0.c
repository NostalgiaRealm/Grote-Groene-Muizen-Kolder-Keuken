
/* ==== FUN_004d1aa0 @ 004d1aa0 ==== 
 * signature: undefined __stdcall FUN_004d1aa0(void)
 * body: 004d1aa0-004d1ae1
 */

void FUN_004d1aa0(void)

{
  SHORT SVar1;
  
  SVar1 = GetAsyncKeyState(0x11);
  DAT_0051255b = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  SVar1 = GetAsyncKeyState(0x10);
  DAT_005125fc = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  SVar1 = GetAsyncKeyState(0x12);
  DAT_005125e5 = ((byte)((ushort)SVar1 >> 8) & 0x80) == 0x80;
  return;
}


