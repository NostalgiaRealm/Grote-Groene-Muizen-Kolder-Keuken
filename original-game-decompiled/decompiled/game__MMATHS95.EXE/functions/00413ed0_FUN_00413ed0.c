
/* ==== FUN_00413ed0 @ 00413ed0 ==== 
 * signature: undefined __stdcall FUN_00413ed0(uint * param_1)
 * body: 00413ed0-00414049
 */

void FUN_00413ed0(uint *param_1)

{
  uint uVar1;
  HDC pHVar2;
  HGDIOBJ pvVar3;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = *param_1;
    if (*(uint **)(uVar1 + 0x2a) != (uint *)0x0) {
      FUN_0040b0f0(*(uint **)(uVar1 + 0x2a));
    }
    FUN_00413df0(uVar1);
    if (*(HGDIOBJ *)(uVar1 + 0x40) != (HGDIOBJ)0x0) {
      pvVar3 = FUN_004100e0(*(HDC *)(uVar1 + 0x38),*(HGDIOBJ *)(uVar1 + 0x40));
      *(undefined4 *)(uVar1 + 0x40) = 0;
      if ((pvVar3 != (HGDIOBJ)0x0) && (*(HGDIOBJ *)(uVar1 + 0x3c) != pvVar3)) {
        FUN_004100e0(*(HDC *)(uVar1 + 0x38),pvVar3);
      }
    }
    if (*(HGDIOBJ *)(uVar1 + 0x3c) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(uVar1 + 0x3c));
      *(undefined4 *)(uVar1 + 0x3c) = 0;
    }
    if ((((((*(byte *)(uVar1 + 0x32) & 0x20) != 0) &&
          (pHVar2 = *(HDC *)(uVar1 + 0x34), pHVar2 != (HDC)0x0)) && (DAT_005193e4 != pHVar2)) &&
        ((pHVar2 != DAT_00518908 && (pHVar2 != DAT_0051887c)))) &&
       (*(HDC *)(*(int *)*DAT_005145d0 + 0x3a) != pHVar2)) {
      if (pHVar2 == DAT_00518d10) {
        *(undefined4 *)(uVar1 + 0x48) = 0;
        pvVar3 = SelectObject(DAT_00518d10,DAT_00518d14);
        DeleteObject(pvVar3);
        DAT_00518d10 = (HDC)0x0;
        DAT_00518d14 = (HGDIOBJ)0x0;
      }
      DeleteDC(*(HDC *)(uVar1 + 0x34));
      *(undefined4 *)(uVar1 + 0x34) = 0;
    }
    if (*(uint **)(uVar1 + 0x48) != (uint *)0x0) {
      FUN_0040b0f0(*(uint **)(uVar1 + 0x48));
      *(undefined4 *)(uVar1 + 0x48) = 0;
      if ((*(byte *)(uVar1 + 0x33) & 4) == 0) {
        *(undefined4 *)(uVar1 + 0x4c) = 0;
      }
      *(ushort *)(uVar1 + 0x32) = *(ushort *)(uVar1 + 0x32) & 0xf8df;
      *(undefined4 *)(uVar1 + 0x44) = 0;
    }
    pHVar2 = *(HDC *)(uVar1 + 0x38);
    if (((pHVar2 != (HDC)0x0) && (DAT_005193e4 != pHVar2)) &&
       ((pHVar2 != DAT_00518908 &&
        ((pHVar2 != DAT_0051887c && (*(HDC *)(*(int *)*DAT_005145d0 + 0x3a) != pHVar2)))))) {
      FUN_0044cd00(DAT_005193e0,pHVar2);
      DeleteDC(*(HDC *)(uVar1 + 0x38));
      *(undefined4 *)(uVar1 + 0x38) = 0;
    }
    *(undefined4 *)(uVar1 + 0x4c) = 0;
    FUN_0040b0f0(param_1);
  }
  return;
}


