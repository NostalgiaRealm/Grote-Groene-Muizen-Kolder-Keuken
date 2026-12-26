
/* ==== FUN_00435a60 @ 00435a60 ==== 
 * signature: undefined4 __stdcall FUN_00435a60(ushort param_1)
 * body: 00435a60-00435aa5
 */

undefined4 FUN_00435a60(ushort param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 < *(ushort *)(DAT_005124ac + 4)) {
    if (*(short *)((uint)param_1 * 0xfe + 8 + DAT_005124ac) != 0) {
      FUN_0043ea60((undefined2 *)((uint)param_1 * 0xfe + 6 + DAT_005124ac));
    }
    uVar1 = 1;
    FUN_004352b0();
  }
  return uVar1;
}


