
/* ==== FUN_00413d00 @ 00413d00 ==== 
 * signature: undefined __stdcall FUN_00413d00(HGDIOBJ param_1)
 * body: 00413d00-00413d48
 */

void FUN_00413d00(HGDIOBJ param_1)

{
  ushort *puVar1;
  short sVar2;
  
  sVar2 = 0;
  do {
    if (*(HGDIOBJ *)(sVar2 * 0x14 + 0x56 + DAT_005193e0) == param_1) {
      puVar1 = (ushort *)(sVar2 * 0x14 + 0x52 + DAT_005193e0);
      *puVar1 = *puVar1 & 0xfffe;
      return;
    }
    sVar2 = sVar2 + 1;
  } while (sVar2 < 8);
  FUN_00413490(param_1);
  return;
}


