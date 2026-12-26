
/* ==== FUN_0044bba0 @ 0044bba0 ==== 
 * signature: undefined __stdcall FUN_0044bba0(uint * param_1)
 * body: 0044bba0-0044bbef
 */

void FUN_0044bba0(uint *param_1)

{
  if ((param_1 != *(uint **)(DAT_00512fec + 0x3a)) &&
     (*(uint **)(DAT_00512fec + 0x3a) == *(uint **)(DAT_005193e0 + 0x180))) {
    FUN_004444e0(*(uint **)(DAT_005193e0 + 0x180));
    *(undefined4 *)(DAT_005193e0 + 0x180) = 0;
  }
  *(uint **)(DAT_00512fec + 0x3a) = param_1;
  *(ushort *)(DAT_005193e0 + 0xfe) = *(ushort *)(DAT_005193e0 + 0xfe) & 0xfffe;
  return;
}


