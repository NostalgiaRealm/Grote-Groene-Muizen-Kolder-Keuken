
/* ==== FUN_004c74a0 @ 004c74a0 ==== 
 * signature: undefined __stdcall FUN_004c74a0(int * param_1)
 * body: 004c74a0-004c76dd
 */

void FUN_004c74a0(int *param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  short *psVar11;
  short *psVar12;
  short *psVar13;
  uint uVar14;
  short sStack_20;
  int local_18;
  uint local_14;
  short local_10;
  ushort local_8;
  
  iVar3 = *(int *)param_1[1];
  uVar1 = *(ushort *)(iVar3 + 4);
  local_8 = uVar1 & 0x7fff;
  psVar13 = *(short **)*param_1;
  uVar6 = FUN_00402540((int)*param_1);
  uVar8 = uVar6 >> 1;
  psVar12 = psVar13;
  if (uVar8 != 0) {
    do {
      if (*psVar12 != 0x7fff) break;
      uVar8 = uVar8 - 1;
      psVar12 = psVar12 + 1;
    } while (uVar8 != 0);
    if (uVar8 != 0) {
      uVar14 = uVar1 & 0x7fff;
      uVar8 = (uint)((int)psVar12 - (int)psVar13) / uVar14;
      psVar12 = (short *)((uVar6 - 2) + (int)psVar13);
      sVar2 = *psVar12;
      while (sVar2 == 0x7fff) {
        psVar12 = psVar12 + -1;
        sVar2 = *psVar12;
      }
      uVar10 = (int)psVar12 + (2 - (int)psVar13);
      uVar7 = uVar10 / uVar14;
      if (uVar14 * uVar7 - uVar10 != 0) {
        uVar7 = uVar7 + 1;
      }
      local_18 = 0;
      iVar9 = uVar7 - uVar8;
      psVar12 = (short *)((int)psVar13 + uVar8 * uVar14);
      iVar5 = iVar9;
      psVar11 = psVar12;
      while( true ) {
        for (; (iVar5 != 0 && (*psVar12 == 0x7fff)); psVar12 = (short *)((int)psVar12 + uVar14)) {
          iVar5 = iVar5 + -1;
        }
        if (iVar5 != 0) break;
        psVar12 = psVar11 + 1;
        local_18 = local_18 + 1;
        iVar5 = iVar9;
        psVar11 = psVar12;
      }
      psVar12 = (short *)(uVar14 * uVar7 + -2 + (int)psVar13);
      local_14 = (uint)(local_8 >> 1);
      iVar5 = iVar9;
      psVar11 = psVar12;
      while( true ) {
        for (; (iVar5 != 0 && (*psVar12 == 0x7fff)); psVar12 = (short *)((int)psVar12 - uVar14)) {
          iVar5 = iVar5 + -1;
        }
        if (iVar5 != 0) break;
        psVar12 = psVar11 + -1;
        local_14 = local_14 - 1;
        iVar5 = iVar9;
        psVar11 = psVar12;
      }
      sStack_20 = (short)(local_14 - local_18);
      uVar10 = (uint)(ushort)(sStack_20 * 2) * iVar9;
      if (uVar10 - uVar6 != 0) {
        psVar12 = (short *)((int)psVar13 + uVar8 * uVar14 + local_18 * 2);
        for (; iVar5 = local_14 - local_18, psVar11 = psVar12, iVar9 != 0; iVar9 = iVar9 + -1) {
          for (; iVar5 != 0; iVar5 = iVar5 + -1) {
            *psVar13 = *psVar11;
            psVar13 = psVar13 + 1;
            psVar11 = psVar11 + 1;
          }
          psVar12 = (short *)((int)psVar12 + uVar14);
        }
        local_10 = (short)uVar8;
        FUN_00401d90((undefined2 *)(iVar3 + 6),*(short *)(iVar3 + 8) + (short)local_18,
                     *(short *)(iVar3 + 6) + local_10,(short)local_14 + *(short *)(iVar3 + 8),
                     *(short *)(iVar3 + 6) + (short)uVar7);
        *(ushort *)(iVar3 + 4) = sStack_20 * 2 | 0x8000;
        uVar4 = *(undefined4 *)(iVar3 + 10);
        *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(iVar3 + 6);
        *(undefined4 *)((int)param_1 + 0xe) = uVar4;
        *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar3 + 4);
        FUN_00440f80(param_1,uVar10);
      }
      return;
    }
  }
  FUN_00401d90((undefined2 *)(iVar3 + 6),0,0,0,0);
  *(undefined2 *)(iVar3 + 4) = 0x8000;
  uVar4 = *(undefined4 *)(iVar3 + 10);
  *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(iVar3 + 6);
  *(undefined4 *)((int)param_1 + 0xe) = uVar4;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar3 + 4);
  FUN_00440f80(param_1,0);
  return;
}


