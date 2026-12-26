
/* ==== FUN_004861a0 @ 004861a0 ==== 
 * signature: undefined4 __stdcall FUN_004861a0(int param_1, byte * param_2, byte * param_3)
 * body: 004861a0-004862f3
 */

undefined4 FUN_004861a0(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  uint local_c;
  
  uVar3 = FUN_00402160(*(uint *)(param_1 + 4),
                       CONCAT22((short)((uint)param_1 >> 0x10),*(undefined2 *)(param_1 + 0xe)));
  iVar10 = 0;
  iVar4 = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) == 0) {
    iVar4 = *(int *)(param_1 + 8) * (uVar3 & 0xffff);
  }
  pbVar11 = param_2;
  pbVar9 = param_3;
  if (*(int *)(param_1 + 0x10) != 1) {
    if (*(int *)(param_1 + 0x10) != 2) {
      return 0;
    }
    return 0;
  }
  do {
    while( true ) {
      while( true ) {
        if (param_2 + iVar4 + -1 < pbVar11) {
          return 1;
        }
        bVar1 = *pbVar11;
        if (bVar1 == 0) break;
        local_c = (uint)bVar1;
        bVar2 = pbVar11[1];
        pbVar7 = pbVar9;
        for (uVar6 = (uint)(bVar1 >> 2); uVar6 != 0; uVar6 = uVar6 - 1) {
          *(uint *)pbVar7 = CONCAT22(CONCAT11(bVar2,bVar2),CONCAT11(bVar2,bVar2));
          pbVar7 = pbVar7 + 4;
        }
        for (local_c = local_c & 3; local_c != 0; local_c = local_c - 1) {
          *pbVar7 = bVar2;
          pbVar7 = pbVar7 + 1;
        }
        pbVar9 = pbVar9 + *pbVar11;
        pbVar11 = pbVar11 + 2;
      }
      bVar1 = pbVar11[1];
      uVar6 = (uint)bVar1;
      if (uVar6 != 0) break;
      iVar10 = iVar10 + 1;
      pbVar7 = pbVar11 + 2;
LAB_0048626a:
      if (*(int *)(param_1 + 8) <= iVar10) {
        return 1;
      }
      pbVar9 = param_3 + iVar10 * (uVar3 & 0xffff);
      pbVar11 = pbVar7;
    }
    if (uVar6 == 1) {
      return 1;
    }
    if (uVar6 == 2) {
      pbVar7 = pbVar11 + 4;
      iVar10 = iVar10 + (uint)pbVar11[3];
      goto LAB_0048626a;
    }
    pbVar8 = pbVar9 + uVar6;
    pbVar7 = pbVar11 + 1 + uVar6 + 1;
    pbVar11 = pbVar11 + 2;
    for (uVar5 = (uint)(bVar1 >> 2); uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar11;
      pbVar11 = pbVar11 + 4;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *pbVar9 = *pbVar11;
      pbVar11 = pbVar11 + 1;
      pbVar9 = pbVar9 + 1;
    }
    pbVar11 = pbVar7;
    pbVar9 = pbVar8;
    if (((uint)pbVar7 & 1) != 0) {
      pbVar11 = pbVar7 + 1;
    }
  } while( true );
}


