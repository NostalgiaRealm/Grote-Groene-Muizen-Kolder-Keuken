
/* ==== FUN_0047df10 @ 0047df10 ==== 
 * signature: bool __stdcall FUN_0047df10(ushort param_1)
 * body: 0047df10-0047df3f
 */

bool FUN_0047df10(ushort param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1 >> 8) - 1;
  if (uVar1 < DAT_0051876c) {
    return (bool)('\x01' - ((*(byte *)(DAT_00518768 + 6 + (uint)uVar1 * 8) & 2) == 0));
  }
  return false;
}


