
/* ==== FUN_00484ca0 @ 00484ca0 ==== 
 * signature: HBRUSH __stdcall FUN_00484ca0(int param_1, int param_2, byte * param_3, undefined4 param_4, undefined4 param_5, uint param_6, undefined4 param_7)
 * body: 00484ca0-00484e54
 */

HBRUSH FUN_00484ca0(int param_1,int param_2,byte *param_3,undefined4 param_4,undefined4 param_5,
                   uint param_6,undefined4 param_7)

{
  ushort *puVar1;
  ushort uVar2;
  HGDIOBJ pvVar3;
  uint color;
  byte *pbVar4;
  HBRUSH pHVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short sVar9;
  byte *pbVar10;
  byte *pbVar11;
  bool bVar12;
  ushort local_8;
  short local_6;
  
  sVar9 = -1;
  color = FUN_0044b280((ushort *)&param_4);
  sVar7 = 0;
  local_6 = -1;
  iVar8 = DAT_005193e0 + 0x52;
  local_8 = 0;
  do {
    pbVar4 = (byte *)(sVar7 * 0x14 + iVar8);
    if ((*(int *)(pbVar4 + 4) == 0) || ((*pbVar4 & 1) != 0)) {
      if (sVar9 == -1) {
        sVar9 = sVar7;
      }
    }
    else {
      if (param_1 == 0) {
LAB_00484d37:
        bVar12 = *(uint *)(pbVar4 + 0x10) == color;
LAB_00484d45:
        if (bVar12) {
          if (param_2 != 0) {
            pbVar4 = (byte *)(sVar9 * 0x14 + iVar8);
            *pbVar4 = *pbVar4 | 1;
          }
          return *(HBRUSH *)(sVar7 * 0x14 + 4 + iVar8);
        }
      }
      else {
        iVar6 = 8;
        bVar12 = false;
        pbVar10 = param_3;
        pbVar11 = pbVar4 + 8;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          bVar12 = *pbVar10 == *pbVar11;
          pbVar10 = pbVar10 + 1;
          pbVar11 = pbVar11 + 1;
        } while (bVar12);
        if (bVar12) {
          if ((((DAT_005187d8 != 0) || (DAT_005187e0 != 0)) && (DAT_005193e4 == DAT_00518878)) ||
             (bVar12 = true, DAT_00513794 != 0)) goto LAB_00484d37;
          goto LAB_00484d45;
        }
      }
      uVar2 = *(ushort *)(pbVar4 + 2);
      if (local_8 < uVar2) {
        local_8 = uVar2;
        local_6 = sVar7;
      }
      *(ushort *)(pbVar4 + 2) = uVar2 + 1;
    }
    sVar7 = sVar7 + 1;
    if (7 < sVar7) {
      if (sVar9 == -1) {
        pvVar3 = *(HGDIOBJ *)(local_6 * 0x14 + 4 + iVar8);
        pbVar4 = (byte *)(local_6 * 0x14 + iVar8);
        sVar9 = local_6;
        if (pvVar3 != (HGDIOBJ)0x0) {
          if ((*pbVar4 & 1) == 0) {
            FUN_00413490(pvVar3);
          }
          pbVar4[4] = 0;
          pbVar4[5] = 0;
          pbVar4[6] = 0;
          pbVar4[7] = 0;
        }
      }
      puVar1 = (ushort *)(sVar9 * 0x14 + iVar8);
      puVar1[1] = 0;
      if (param_2 == 0) {
        *puVar1 = *puVar1 & 0xfffe;
      }
      else {
        *(byte *)puVar1 = (byte)*puVar1 | 1;
      }
      *(uint *)(puVar1 + 8) = color;
      if (param_1 == 0) {
        pHVar5 = CreateSolidBrush(color);
      }
      else {
        *(undefined4 *)(puVar1 + 4) = *(undefined4 *)param_3;
        *(undefined4 *)(puVar1 + 6) = *(undefined4 *)(param_3 + 4);
        pHVar5 = FUN_004134c0(param_3,param_4,(ushort)param_5,param_6,(ushort)param_7);
      }
      *(HBRUSH *)(puVar1 + 2) = pHVar5;
      return pHVar5;
    }
  } while( true );
}


