
/* ==== FUN_00411860 @ 00411860 ==== 
 * signature: undefined __stdcall FUN_00411860(undefined4 param_1, undefined4 param_2, undefined1 param_3, int param_4)
 * body: 00411860-00411a57
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00411860(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  HGDIOBJ pvVar1;
  HDC hdc;
  int iVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined1 in_ZF;
  bool bVar6;
  
  iVar2 = 6;
  DAT_00518c58 = 0;
  pcVar3 = (char *)(DAT_005193e0 + 0xf2);
  pcVar5 = &DAT_00518798;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    in_ZF = *pcVar3 == *pcVar5;
    pcVar3 = pcVar3 + 1;
    pcVar5 = pcVar5 + 1;
  } while ((bool)in_ZF);
  if ((bool)in_ZF) {
    iVar2 = 6;
    bVar6 = true;
    pcVar3 = (char *)(DAT_005193e0 + 0xf8);
    pcVar5 = &DAT_005187a0;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar6 = *pcVar3 == *pcVar5;
      pcVar3 = pcVar3 + 1;
      pcVar5 = pcVar5 + 1;
    } while (bVar6);
    puVar4 = &DAT_00518c90;
    if (bVar6) goto LAB_004118ab;
  }
  puVar4 = &DAT_00518ca0;
LAB_004118ab:
  DAT_0050eda8 = param_3;
  if (DAT_00518c50 != 0) {
    if ((((param_4 == 0) && (*(short *)(DAT_00512fec + 0x38) < 0x11)) &&
        (puVar4[*(short *)(DAT_00512fec + 0x38)] == '\0')) &&
       ((*(int *)(**(int **)(DAT_00512fec + 0x1c) + 10) != DAT_00519430 &&
        (iVar2 = FUN_00413c80(param_3), iVar2 == 0)))) {
      return;
    }
    DAT_0050edd0 = param_1;
    _DAT_0050edd4 = param_2;
    if ((DAT_00518c88 == 0) && (DAT_00518c88 = FUN_0040f800(), DAT_00518c88 == 0)) {
      return;
    }
    FUN_00416e50();
    pvVar1 = SelectObject(DAT_005193e4,DAT_00513844);
    DeleteObject(pvVar1);
    *(undefined4 *)(DAT_005193e0 + 0x4e) = 0;
    FUN_00416de0();
    hdc = FUN_00427da0(DAT_0050edd0,_DAT_0050edd4,0xff,&DAT_00518c70,&DAT_00518c7c,&DAT_00518c80);
    if (hdc != (HDC)0x0) {
      DAT_00518c74 = DAT_005193e4;
      DAT_005193e4 = hdc;
      pvVar1 = GetStockObject(4);
      DAT_00518c6c = SelectObject(hdc,pvVar1);
      *(undefined4 *)(DAT_005193e0 + 0x116) = 0;
      *(undefined4 *)(DAT_005193e0 + 0x11e) = 0xffffff;
      *(undefined4 *)(DAT_005193e0 + 0x11a) = *(undefined4 *)(DAT_005193e0 + 0x116);
      SetTextColor(DAT_005193e4,*(COLORREF *)(DAT_005193e0 + 0x11a));
      *(undefined4 *)(DAT_005193e0 + 0x122) = *(undefined4 *)(DAT_005193e0 + 0x11e);
      SetBkColor(DAT_005193e4,*(COLORREF *)(DAT_005193e0 + 0x122));
      *(undefined2 *)(DAT_005193e0 + 0x48) = 1;
      *(undefined2 *)(DAT_005193e0 + 300) = 0xffff;
      DAT_00518c5c = 1;
      DAT_00518c58 = 1;
    }
  }
  return;
}


