
/* ==== FUN_0048f510 @ 0048f510 ==== 
 * signature: undefined __stdcall FUN_0048f510(void)
 * body: 0048f510-0048f596
 */

void FUN_0048f510(void)

{
  byte bVar1;
  HGDIOBJ pvVar2;
  
  if ((*(byte *)(DAT_005193e0 + 0x49) & 0x80) == 0) {
    FUN_004101f0();
  }
  if (*(HGDIOBJ *)(DAT_005193e0 + 0x4a) != (HGDIOBJ)0x0) {
    DeleteObject(*(HGDIOBJ *)(DAT_005193e0 + 0x4a));
    *(undefined4 *)(DAT_005193e0 + 0x4a) = 0;
  }
  pvVar2 = GetStockObject(0xd);
  pvVar2 = FUN_004100e0(DAT_005193e4,pvVar2);
  FUN_00416540((HDC)0x0,pvVar2);
  *(undefined4 *)(DAT_005193e0 + 0x112) = 0;
  *(undefined4 *)(DAT_005193e0 + 0x10e) = 1;
  bVar1 = (byte)DAT_005193c8;
  DAT_005193c8 = 1;
  FUN_0044cad0();
  DAT_005193c8 = (uint)bVar1;
  return;
}


