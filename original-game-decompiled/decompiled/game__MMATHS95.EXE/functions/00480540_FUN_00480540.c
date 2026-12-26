
/* ==== FUN_00480540 @ 00480540 ==== 
 * signature: HGDIOBJ __stdcall FUN_00480540(int param_1)
 * body: 00480540-0048057e
 */

HGDIOBJ FUN_00480540(int param_1)

{
  HDC pHVar1;
  HGDIOBJ pvVar2;
  
  pHVar1 = *(HDC *)(param_1 + 0x38);
  if ((pHVar1 != (HDC)0x0) && (*(HGDIOBJ *)(param_1 + 0x40) != (HGDIOBJ)0x0)) {
    pvVar2 = FUN_004100e0(pHVar1,*(HGDIOBJ *)(param_1 + 0x40));
    if (*(HGDIOBJ *)(param_1 + 0x3c) == pvVar2) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      return pvVar2;
    }
    pvVar2 = FUN_004100e0(pHVar1,pvVar2);
    *(HGDIOBJ *)(param_1 + 0x40) = pvVar2;
  }
  return (HGDIOBJ)0x0;
}


