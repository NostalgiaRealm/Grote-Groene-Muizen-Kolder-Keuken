
/* ==== FUN_0044cad0 @ 0044cad0 ==== 
 * signature: undefined __stdcall FUN_0044cad0(void)
 * body: 0044cad0-0044cb4d
 */

void FUN_0044cad0(void)

{
  HGDIOBJ pvVar1;
  int iVar2;
  short sVar3;
  
  if (DAT_005193c8 == 0) {
    FUN_00416300();
  }
  else {
    pvVar1 = SelectObject(DAT_005193e4,DAT_00513844);
    *(undefined4 *)(DAT_005193e0 + 0x4e) = 0;
    DeleteObject(pvVar1);
  }
  sVar3 = 0;
  do {
    iVar2 = DAT_005193e0 + sVar3 * 0x14;
    pvVar1 = *(HGDIOBJ *)(iVar2 + 0x56);
    if (pvVar1 != (HGDIOBJ)0x0) {
      if ((*(ushort *)(iVar2 + 0x52) & 1) == 0) {
        FUN_00413490(pvVar1);
      }
      *(undefined4 *)(DAT_005193e0 + 0x56 + sVar3 * 0x14) = 0;
    }
    sVar3 = sVar3 + 1;
  } while (sVar3 < 8);
  return;
}


