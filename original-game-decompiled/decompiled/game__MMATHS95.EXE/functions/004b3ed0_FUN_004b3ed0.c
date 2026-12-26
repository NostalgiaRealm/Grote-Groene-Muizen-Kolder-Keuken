
/* ==== FUN_004b3ed0 @ 004b3ed0 ==== 
 * signature: undefined4 __stdcall FUN_004b3ed0(ushort param_1)
 * body: 004b3ed0-004b3ef3
 */

undefined4 FUN_004b3ed0(ushort param_1)

{
  *(ushort *)(DAT_005125f0 + 0x3a4) = param_1 & 0xff;
  FUN_00450900(&DAT_00512ab2);
  return 0;
}


