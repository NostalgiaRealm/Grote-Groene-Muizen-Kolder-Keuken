
/* ==== FUN_0047dee0 @ 0047dee0 ==== 
 * signature: undefined2 __stdcall FUN_0047dee0(ushort param_1)
 * body: 0047dee0-0047df09
 */

undefined2 FUN_0047dee0(ushort param_1)

{
  ushort uVar1;
  
  uVar1 = (param_1 >> 8) - 1;
  if (uVar1 < DAT_0051876c) {
    return *(undefined2 *)(DAT_00518768 + (uint)uVar1 * 8);
  }
  return 0;
}


