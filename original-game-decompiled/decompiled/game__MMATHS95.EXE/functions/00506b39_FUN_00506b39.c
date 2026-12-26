
/* ==== FUN_00506b39 @ 00506b39 ==== 
 * signature: undefined4 __cdecl FUN_00506b39(byte * param_1, int param_2)
 * body: 00506b39-00506d35
 */

undefined4 __cdecl FUN_00506b39(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  
  if (((param_1 == (byte *)0x0) || (pbVar3 = FUN_005072a5(param_1,0x3d), pbVar3 == (byte *)0x0)) ||
     (pbVar3 == param_1)) goto LAB_00506d29;
  bVar13 = pbVar3[1] == 0;
  if (DAT_0051c4a0 == DAT_0051c4a4) {
    DAT_0051c4a0 = FUN_00506d93(DAT_0051c4a0);
  }
  if (DAT_0051c4a0 == (int *)0x0) {
    if ((param_2 == 0) || (DAT_0051c4a8 == (undefined4 *)0x0)) {
      if (bVar13) {
        return 0;
      }
      DAT_0051c4a0 = (int *)FUN_00503a72(4);
      if (DAT_0051c4a0 != (int *)0x0) {
        *DAT_0051c4a0 = 0;
        if (DAT_0051c4a8 == (undefined4 *)0x0) {
          DAT_0051c4a8 = (undefined4 *)FUN_00503a72(4);
          if (DAT_0051c4a8 == (undefined4 *)0x0) goto LAB_00506d29;
          *DAT_0051c4a8 = 0;
        }
        goto LAB_00506c25;
      }
    }
    else {
      iVar4 = FUN_0050584b();
      if (iVar4 == 0) goto LAB_00506c25;
    }
LAB_00506d29:
    uVar8 = 0xffffffff;
  }
  else {
LAB_00506c25:
    piVar6 = DAT_0051c4a0;
    iVar4 = FUN_00506d36(param_1,(int)pbVar3 - (int)param_1);
    if ((iVar4 < 0) || (*piVar6 == 0)) {
      if (bVar13) {
        return 0;
      }
      if (iVar4 < 0) {
        iVar4 = -iVar4;
      }
      piVar6 = FUN_00507153(piVar6,iVar4 * 4 + 8);
      if (piVar6 == (int *)0x0) goto LAB_00506d29;
      piVar6[iVar4] = (int)param_1;
      (piVar6 + iVar4)[1] = 0;
LAB_00506cb1:
      DAT_0051c4a0 = piVar6;
    }
    else if (bVar13) {
      piVar5 = piVar6 + iVar4;
      iVar2 = *piVar5;
      while (iVar2 != 0) {
        iVar4 = iVar4 + 1;
        *piVar5 = piVar5[1];
        piVar5 = piVar5 + 1;
        iVar2 = *piVar5;
      }
      piVar6 = FUN_00507153(piVar6,iVar4 * 4);
      if (piVar6 != (int *)0x0) goto LAB_00506cb1;
    }
    else {
      piVar6[iVar4] = (int)param_1;
    }
    if (param_2 != 0) {
      uVar9 = 0xffffffff;
      pbVar7 = param_1;
      do {
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        bVar1 = *pbVar7;
        pbVar7 = pbVar7 + 1;
      } while (bVar1 != 0);
      pbVar7 = (byte *)FUN_00503a72(~uVar9 + 1);
      if (pbVar7 != (byte *)0x0) {
        uVar9 = 0xffffffff;
        pbVar11 = param_1;
        do {
          pbVar12 = pbVar11;
          if (uVar9 == 0) break;
          uVar9 = uVar9 - 1;
          pbVar12 = pbVar11 + 1;
          bVar1 = *pbVar11;
          pbVar11 = pbVar12;
        } while (bVar1 != 0);
        uVar9 = ~uVar9;
        pbVar11 = pbVar12 + -uVar9;
        pbVar12 = pbVar7;
        for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
          *(undefined4 *)pbVar12 = *(undefined4 *)pbVar11;
          pbVar11 = pbVar11 + 4;
          pbVar12 = pbVar12 + 4;
        }
        for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
          *pbVar12 = *pbVar11;
          pbVar11 = pbVar11 + 1;
          pbVar12 = pbVar12 + 1;
        }
        pbVar7[(int)pbVar3 - (int)param_1] = 0;
        SetEnvironmentVariableA
                  ((LPCSTR)pbVar7,
                   (LPCSTR)(-(uint)!bVar13 & (uint)(pbVar7 + ((int)pbVar3 - (int)param_1) + 1)));
        FUN_00504423((int)pbVar7);
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}


