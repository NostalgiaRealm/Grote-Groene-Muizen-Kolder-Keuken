
/* ==== FUN_004482c0 @ 004482c0 ==== 
 * signature: undefined4 __stdcall FUN_004482c0(ushort param_1)
 * body: 004482c0-004482f4
 */

undefined4 FUN_004482c0(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 < *(ushort *)(DAT_005124ac + 4)) &&
     (*(int *)((uint)param_1 * 0xfe + 0x1e + DAT_005124ac) != 0)) {
    uVar1 = *(undefined4 *)((uint)param_1 * 0xfe + DAT_005124ac + 0x26);
  }
  return uVar1;
}


