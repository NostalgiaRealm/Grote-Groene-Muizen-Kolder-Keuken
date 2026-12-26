
/* ==== thunk_FUN_004768c0 @ 004f4a70 ==== 
 * signature: uint __stdcall thunk_FUN_004768c0(void)
 * body: 004f4a70-004f4a74
 * thunk to: FUN_004768c0
 */

uint thunk_FUN_004768c0(void)

{
  HWND pHVar1;
  uint uVar2;
  
  pHVar1 = FUN_004030b0(4,(undefined4 *)0x0,0);
  if (pHVar1 != (HWND)0x0) {
    return (uint)pHVar1 & 0xffffff00;
  }
  if (DAT_00518368 != 0) {
    return 0;
  }
  DAT_0051401c = DAT_0051401c + 1;
  if (0x40 < DAT_0051401c) {
    DAT_0051401c = 0;
    uVar2 = FUN_00404d90();
    return uVar2;
  }
  return CONCAT31((int3)((DAT_00514014 & 0xffffff80) >> 8),
                  (char)(DAT_00514014 & 0xffffff80) != -0x80);
}


