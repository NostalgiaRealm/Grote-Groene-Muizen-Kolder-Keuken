
/* ==== FUN_004592f0 @ 004592f0 ==== 
 * signature: uint __stdcall FUN_004592f0(uint param_1, uint param_2, ushort param_3)
 * body: 004592f0-0045935b
 */

uint FUN_004592f0(uint param_1,uint param_2,ushort param_3)

{
  ushort uVar1;
  
  if ((param_1 < 0x5623) && (param_3 < 9)) {
    uVar1 = *(ushort *)(DAT_005124ac + 0x812);
  }
  else {
    uVar1 = *(ushort *)(DAT_005124ac + 0x810);
  }
  return (((int)(param_3 + 7) >> 3) * (uint)uVar1 * (param_2 & 0xffff) * param_1) / 1000 + 3 &
         0xfffffff0;
}


