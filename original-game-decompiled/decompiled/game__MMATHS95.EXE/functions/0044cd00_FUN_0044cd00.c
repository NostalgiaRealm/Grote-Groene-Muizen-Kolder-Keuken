
/* ==== FUN_0044cd00 @ 0044cd00 ==== 
 * signature: undefined __stdcall FUN_0044cd00(ushort * param_1, HDC param_2)
 * body: 0044cd00-0044cde6
 */

void FUN_0044cd00(ushort *param_1,HDC param_2)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  HGDIOBJ pvVar5;
  
  uVar4 = DAT_005193e4;
  uVar3 = DAT_005193e0;
  bVar2 = (byte)DAT_005193c8;
  DAT_005193e0 = param_1;
  DAT_005193e4 = param_2;
  DAT_005193c8 = *param_1 & 0x80;
  if ((param_1 != (ushort *)0x0) && (param_2 != (HDC)0x0)) {
    if ((*(byte *)((int)param_1 + 0x49) & 0x80) == 0) {
      FUN_004101f0();
    }
    if (*(HGDIOBJ *)(DAT_005193e0 + 0x25) != (HGDIOBJ)0x0) {
      DeleteObject(*(HGDIOBJ *)(DAT_005193e0 + 0x25));
      puVar1 = DAT_005193e0;
      puVar1[0x25] = 0;
      puVar1[0x26] = 0;
    }
    if (DAT_005193e4 == DAT_00518878) {
      if (DAT_00518888 == (HGDIOBJ)0x0) {
        pvVar5 = (HGDIOBJ)0x0;
      }
      else {
        pvVar5 = FUN_004100e0(DAT_005193e4,DAT_00518888);
        DAT_00518888 = (HGDIOBJ)0x0;
      }
    }
    else {
      pvVar5 = GetStockObject(0xd);
      pvVar5 = FUN_004100e0(DAT_005193e4,pvVar5);
    }
    FUN_00416540((HDC)0x0,pvVar5);
    FUN_0044cad0();
  }
  DAT_005193e0 = (ushort *)uVar3;
  DAT_005193e4 = (HDC)uVar4;
  DAT_005193c8 = (uint)bVar2;
  return;
}


