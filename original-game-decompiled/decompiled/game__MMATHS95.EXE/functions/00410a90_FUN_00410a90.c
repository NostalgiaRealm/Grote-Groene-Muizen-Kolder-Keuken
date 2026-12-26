
/* ==== FUN_00410a90 @ 00410a90 ==== 
 * signature: undefined * __stdcall FUN_00410a90(ushort param_1)
 * body: 00410a90-00410be3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00410a90(ushort param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  int iVar5;
  ushort uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  iVar5 = 0;
  if ((param_1 & 0x100) != 0) {
    if (((*DAT_005143ac == 0) && (iVar2 = *DAT_00514380, iVar2 != 0)) &&
       (iVar1 = FUN_00404b50(), iVar1 == iVar2)) {
      *DAT_00514380 = 0;
    }
    iVar2 = *DAT_00514380;
    if ((iVar2 != 0) && (iVar5 = iVar2, *DAT_005143ac == iVar2)) {
      iVar5 = 0;
      *DAT_00514380 = 0;
      *DAT_005143ac = 0;
    }
    uVar3 = uVar4;
    if (iVar5 == 0) {
      iVar2 = *DAT_005143ac;
      if (iVar2 != 0) {
        if (*(char *)(iVar2 + 0x6e) == '\0') {
          *DAT_005143ac = 0;
          iVar5 = 0;
        }
        else {
          uVar3 = 1;
          iVar5 = iVar2;
        }
      }
      if (iVar5 == 0) {
        DAT_0051401e = DAT_0051401e & 0xfeff;
        goto LAB_00410b30;
      }
    }
    DAT_0050e39e = 8;
  }
LAB_00410b30:
  if (iVar5 != 0) goto LAB_00410b8e;
  if ((param_1 & 0x40) != 0) {
    iVar5 = *DAT_00514354;
    if (iVar5 != 0) {
      do {
        if (((*(char *)(iVar5 + 0x6e) != '\0') &&
            ((*(ushort *)(**(int **)(iVar5 + 0x82) + 0x14) & 0x100) != 0)) &&
           (iVar2 = FUN_00454870(iVar5), iVar2 != 0)) break;
        iVar5 = *(int *)(iVar5 + 0x90);
      } while (iVar5 != 0);
      if (iVar5 != 0) {
        DAT_0050e39e = 6;
        goto LAB_00410b8a;
      }
    }
    DAT_0051401e = DAT_0051401e & 0xffbf;
  }
LAB_00410b8a:
  if (iVar5 == 0) {
    return (undefined *)0x0;
  }
LAB_00410b8e:
  _DAT_0050e398 = 0;
  _DAT_0050e39c = 2;
  DAT_0050e3a0 = iVar5;
  _DAT_0050e3a4 = *DAT_0051435c;
  _DAT_0050e3ac = DAT_00514014 | uVar3;
  _DAT_0050e3a8 = DAT_00514010;
  return &DAT_0050e398;
}


