
/* ==== FUN_00426dc0 @ 00426dc0 ==== 
 * signature: undefined __stdcall FUN_00426dc0(int param_1)
 * body: 00426dc0-00426dfd
 */

void FUN_00426dc0(int param_1)

{
  DAT_0051824c = 1;
  SetPaletteEntries(DAT_0051895c,0,(uint)*(ushort *)(DAT_00518960 + 2),
                    (PALETTEENTRY *)(DAT_00518960 + 4));
  if (param_1 != 0) {
    FUN_00410870(1);
  }
  return;
}


