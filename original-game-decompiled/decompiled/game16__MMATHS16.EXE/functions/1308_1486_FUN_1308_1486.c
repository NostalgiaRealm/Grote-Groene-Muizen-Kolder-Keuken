
/* ==== FUN_1308_1486 @ 1308:1486 ==== 
 * signature: undefined __stdcall16far FUN_1308_1486(void)
 * body: 1308:1486-1308:14ec;1308:14ee-1308:157a;1308:157c-1308:1603
 */

void __stdcall16far
FUN_1308_1486(undefined2 param_1,undefined2 param_2,undefined4 *param_3,int *param_4,
             undefined4 *param_5,int *param_6)

{
  byte *pbVar1;
  int *piVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined2 uVar12;
  bool bVar13;
  bool bVar14;
  
  if (*(int *)((int)DAT_1610_2944 + 6) < 0) {
    iVar5 = *(int *)*param_5;
    uVar12 = (undefined2)((ulong)param_5 >> 0x10);
    if (*(int *)*param_3 == iVar5) {
      if (iVar5 == 0) {
        pbVar11 = (byte *)((int)*param_3 + 0x14);
        iVar6 = 8;
        pbVar9 = (byte *)((int)*param_5 + 0x14);
        bVar13 = false;
        iVar5 = 0;
        bVar14 = true;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pbVar3 = pbVar11;
          pbVar11 = pbVar11 + 1;
          pbVar1 = pbVar9;
          pbVar9 = pbVar9 + 1;
          bVar13 = *pbVar1 < *pbVar3;
          bVar14 = *pbVar1 == *pbVar3;
        } while (bVar14);
        if (!bVar14) {
          iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        }
        if (iVar5 == 0) {
          return;
        }
        FUN_1308_0da0(8,param_2);
        FUN_1308_0eba((int)*param_5 + 0x14,(int)((ulong)*param_5 >> 0x10),8);
        FUN_1308_0e36();
        uVar12 = (undefined2)((ulong)*param_5 >> 0x10);
        piVar7 = (int *)((int)*param_5 + 0x14);
        param_4._2_2_ = (undefined2)((ulong)*param_3 >> 0x10);
        param_4._0_2_ = (int *)((int)*param_3 + 0x14);
        goto LAB_1308_14df;
      }
      if (iVar5 == 2) {
        pbVar11 = (byte *)((int)*param_3 + 0x14);
        iVar6 = 8;
        pbVar9 = (byte *)((int)*param_5 + 0x14);
        bVar13 = false;
        iVar5 = 0;
        bVar14 = true;
        do {
          if (iVar6 == 0) break;
          iVar6 = iVar6 + -1;
          pbVar3 = pbVar11;
          pbVar11 = pbVar11 + 1;
          pbVar1 = pbVar9;
          pbVar9 = pbVar9 + 1;
          bVar13 = *pbVar1 < *pbVar3;
          bVar14 = *pbVar1 == *pbVar3;
        } while (bVar14);
        if (!bVar14) {
          iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        }
        if (iVar5 == 0) {
          pbVar11 = (byte *)((int)*param_3 + 0x1e);
          iVar6 = 6;
          pbVar9 = (byte *)((int)*param_5 + 0x1e);
          bVar13 = false;
          iVar5 = 0;
          bVar14 = true;
          do {
            if (iVar6 == 0) break;
            iVar6 = iVar6 + -1;
            pbVar3 = pbVar11;
            pbVar11 = pbVar11 + 1;
            pbVar1 = pbVar9;
            pbVar9 = pbVar9 + 1;
            bVar13 = *pbVar1 < *pbVar3;
            bVar14 = *pbVar1 == *pbVar3;
          } while (bVar14);
          if (!bVar14) {
            iVar5 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          }
          if (iVar5 == 0) {
            return;
          }
        }
        FUN_1308_10f0((undefined4 *)param_5,uVar12,param_1);
      }
    }
    FUN_12c0_0000((undefined4 *)param_3,(int)((ulong)param_3 >> 0x10),(undefined4 *)param_5,uVar12);
  }
  else {
    uVar12 = (undefined2)((ulong)param_6 >> 0x10);
    piVar7 = (int *)param_6;
    iVar5 = 4;
    bVar13 = true;
    piVar8 = piVar7;
    piVar10 = (int *)param_4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      piVar4 = piVar10;
      piVar10 = piVar10 + 1;
      piVar2 = piVar8;
      piVar8 = piVar8 + 1;
      bVar13 = *piVar2 == *piVar4;
    } while (bVar13);
    bVar14 = false;
    if (bVar13) {
      bVar14 = iVar5 == 0;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        piVar4 = piVar10;
        piVar10 = (int *)((int)piVar10 + 1);
        piVar2 = piVar8;
        piVar8 = (int *)((int)piVar8 + 1);
        bVar14 = (char)*piVar2 == (char)*piVar4;
      } while (bVar14);
    }
    if (!bVar14) {
      FUN_1308_0da0(8,param_2);
      FUN_1308_0eba(piVar7,uVar12,8);
      FUN_1308_0e36();
LAB_1308_14df:
      FUN_1008_0204((int *)param_4,param_4._2_2_,piVar7,uVar12,8);
      return;
    }
  }
  return;
}


