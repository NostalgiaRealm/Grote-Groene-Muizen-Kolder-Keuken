
/* ==== FUN_1008_c128 @ 1008:c128 ==== 
 * signature: undefined __cdecl16far FUN_1008_c128(void)
 * body: 1008:c11a-1008:c140
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_c128(void)

{
  while (*_DAT_1018_00f4 != '\0') {
    _DAT_1018_00f4 =
         (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),
                          DAT_1018_00f4 + 1);
  }
  _DAT_1018_00f4 =
       (char *)CONCAT22(DAT_1018_00f6 + (-(uint)((char *)0xfffe < DAT_1018_00f4) & 0x8c),
                        DAT_1018_00f4 + 1);
  return;
}


