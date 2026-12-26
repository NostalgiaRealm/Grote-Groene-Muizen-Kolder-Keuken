
/* ==== FUN_00437d90 @ 00437d90 ==== 
 * signature: undefined __stdcall FUN_00437d90(char param_1, char param_2)
 * body: 00437d90-00437f02
 */

void FUN_00437d90(char param_1,char param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  short sVar3;
  char cVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  int iVar10;
  int local_108;
  uint *local_104;
  undefined4 local_100;
  
  cVar4 = FUN_00437940();
  iVar6 = DAT_00510948;
  if (DAT_00510948 < 0) {
    uVar5 = FUN_00422060();
    iVar6 = (int)(short)uVar5;
  }
  else {
    DAT_00510948 = -1;
  }
  iVar7 = DAT_00510944;
  if ((DAT_00510944 == 0) && (param_1 != '\0')) {
    FUN_00437f10((byte *)&local_108);
    iVar7 = FUN_00418c60((byte *)&local_108);
  }
  else {
    DAT_00510944 = 0;
  }
  sVar3 = DAT_0051093e;
  DAT_0051093e = DAT_0051093e + 1;
  if (DAT_0051093a <= DAT_0051093e) {
    DAT_0051093e = 0;
  }
  if (DAT_0051093c == DAT_0051093e) {
    iVar9 = DAT_0051093c * 0xc + *DAT_00510940;
    local_108 = *(int *)(iVar9 + 0x14);
    local_104 = *(uint **)(iVar9 + 0x18);
    local_100 = *(undefined4 *)(iVar9 + 0x1c);
    FUN_0040eb00(local_104);
    if (-1 < local_108) {
      iVar9 = FUN_004de660(local_108);
      sVar8 = 0;
      if (0 < DAT_0051093a) {
        do {
          iVar10 = (int)sVar8;
          sVar8 = sVar8 + 1;
          piVar1 = (int *)(*DAT_00510940 + 0x14 + iVar10 * 0xc);
          *piVar1 = *piVar1 - iVar9;
        } while (sVar8 < DAT_0051093a);
      }
    }
    DAT_0051093c = DAT_0051093c + 1;
    if (DAT_0051093a <= DAT_0051093c) {
      DAT_0051093c = 0;
    }
  }
  uVar5 = 0xffffffff;
  if (param_2 != '\0') {
    uVar5 = FUN_00437b90();
  }
  puVar2 = (undefined4 *)(*DAT_00510940 + 0x14 + sVar3 * 0xc);
  *puVar2 = uVar5;
  puVar2[1] = iVar7;
  puVar2[2] = cVar4 + iVar6;
  return;
}


