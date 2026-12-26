
/* ==== FUN_00413df0 @ 00413df0 ==== 
 * signature: undefined __stdcall FUN_00413df0(int param_1)
 * body: 00413df0-00413e8b
 */

void FUN_00413df0(int param_1)

{
  HDC hdc;
  
  if ((*(HDC *)(param_1 + 0x34) != (HDC)0x0) && (*(HGDIOBJ *)(param_1 + 0x40) != (HGDIOBJ)0x0)) {
    FUN_004100e0(*(HDC *)(param_1 + 0x34),*(HGDIOBJ *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
  if (((((*(byte *)(param_1 + 0x32) & 0x20) != 0) &&
       (hdc = *(HDC *)(param_1 + 0x34), hdc != (HDC)0x0)) && (DAT_005193e4 != hdc)) &&
     (((hdc != DAT_00518908 && (hdc != DAT_0051887c)) &&
      (*(HDC *)(*(int *)*DAT_005145d0 + 0x3a) != hdc)))) {
    DeleteDC(hdc);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(HGDIOBJ *)(param_1 + 0x3c) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(uint **)(param_1 + 0x48) != (uint *)0x0) {
    FUN_0040b0f0(*(uint **)(param_1 + 0x48));
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x4c) = 0;
    *(ushort *)(param_1 + 0x32) = *(ushort *)(param_1 + 0x32) & 0xf8df;
  }
  return;
}


