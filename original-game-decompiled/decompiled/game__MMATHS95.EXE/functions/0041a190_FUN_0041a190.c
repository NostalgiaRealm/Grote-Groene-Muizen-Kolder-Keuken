
/* ==== FUN_0041a190 @ 0041a190 ==== 
 * signature: uint __stdcall FUN_0041a190(int * param_1, short param_2)
 * body: 0041a190-0041a33b
 */

uint FUN_0041a190(int *param_1,short param_2)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  short *psVar6;
  int iVar7;
  undefined2 extraout_var;
  uint uVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  short sVar12;
  
  iVar3 = *param_1;
  sVar2 = *(short *)(iVar3 + 0x3a);
  if (sVar2 == 0) {
    return (uint)param_1 & 0xffff0000;
  }
  sVar11 = *(short *)(iVar3 + 0x3c);
  iVar4 = **(int **)(iVar3 + 0x3e);
  if ((sVar11 == 0) || (((int)sVar11 <= param_2 + 1 && (*(char *)(iVar4 + param_2) == '\r')))) {
    sVar10 = 0;
    sVar11 = 0;
  }
  else {
    sVar12 = *(short *)(iVar3 + 0x5e);
    psVar6 = (short *)(iVar3 + 0x60);
    sVar9 = 1;
    if (1 < sVar12) {
      do {
        if ((*psVar6 <= param_2) && (param_2 < psVar6[1])) break;
        sVar9 = sVar9 + 1;
        psVar6 = psVar6 + 1;
      } while (sVar9 < sVar12);
    }
    iVar7 = iVar3 + sVar9 * 2;
    sVar10 = *(short *)(iVar7 + 0x5e);
    if (sVar9 < sVar12) {
      sVar11 = *(short *)(iVar7 + 0x60);
    }
    if (sVar2 == -1) {
      iVar7 = 0;
      if (-1 < *(short *)(iVar3 + 0x48)) {
        iVar7 = *(int *)(iVar3 + 0x26);
      }
      if (iVar7 == 0) {
        bVar1 = *(byte *)(sVar11 + -1 + iVar4);
        while (bVar1 < 0x80) {
          if (DAT_0051c294 < 2) {
            uVar8 = *(ushort *)(PTR_DAT_0051c088 + (short)(ushort)bVar1 * 2) & 8;
          }
          else {
            uVar5 = FUN_004fd3de((int)(short)(ushort)bVar1,8);
            uVar8 = CONCAT22(extraout_var,uVar5);
          }
          if ((uVar8 == 0) || (sVar11 <= sVar10)) break;
          sVar11 = sVar11 + -1;
          bVar1 = *(byte *)(sVar11 + -1 + iVar4);
        }
      }
      else {
        while ((sVar10 < sVar11 && (*(byte *)(sVar11 + -1 + iVar4) < 0x21))) {
          sVar11 = sVar11 + -1;
        }
      }
    }
    else if ((*(char *)(sVar11 + -1 + iVar4) == '\r') && (sVar10 < sVar11)) {
      sVar11 = sVar11 + -1;
    }
  }
  sVar12 = *(short *)(iVar3 + 6) - *(short *)(iVar3 + 2);
  uVar8 = CONCAT22((short)((uint)iVar4 >> 0x10),sVar12) - 1;
  if (sVar10 < sVar11) {
    FUN_00408120(*(int *)(iVar3 + 0x3e));
    uVar8 = FUN_00422330(param_1,**(int **)(*param_1 + 0x3e),(int)sVar10,sVar11 - sVar10);
    uVar8 = CONCAT22((short)(uVar8 >> 0x10),sVar12 - (short)uVar8);
  }
  if (sVar2 == 1) {
    uVar8 = (int)(short)uVar8 / 2;
  }
  return uVar8;
}


