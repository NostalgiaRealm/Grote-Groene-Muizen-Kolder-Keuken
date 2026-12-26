
/* ==== FUN_004c76e0 @ 004c76e0 ==== 
 * signature: undefined __stdcall FUN_004c76e0(int * param_1)
 * body: 004c76e0-004c7921
 */

void FUN_004c76e0(int *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  short sStack_20;
  int local_18;
  uint local_14;
  short local_10;
  ushort local_8;
  
  iVar2 = *(int *)param_1[1];
  uVar1 = *(ushort *)(iVar2 + 4);
  local_8 = uVar1 & 0x7fff;
  piVar12 = *(int **)*param_1;
  uVar5 = FUN_00402540((int)*param_1);
  uVar7 = uVar5 >> 2;
  piVar11 = piVar12;
  if (uVar7 != 0) {
    do {
      if (*piVar11 != 0xffffff) break;
      uVar7 = uVar7 - 1;
      piVar11 = piVar11 + 1;
    } while (uVar7 != 0);
    if (uVar7 != 0) {
      uVar13 = uVar1 & 0x7fff;
      uVar7 = (uint)((int)piVar11 - (int)piVar12) / uVar13;
      piVar11 = (int *)((uVar5 - 4) + (int)piVar12);
      iVar4 = *piVar11;
      while (iVar4 == 0xffffff) {
        piVar11 = piVar11 + -1;
        iVar4 = *piVar11;
      }
      uVar9 = (int)piVar11 + (4 - (int)piVar12);
      uVar6 = uVar9 / uVar13;
      if (uVar13 * uVar6 - uVar9 != 0) {
        uVar6 = uVar6 + 1;
      }
      local_18 = 0;
      iVar8 = uVar6 - uVar7;
      piVar11 = (int *)((int)piVar12 + uVar7 * uVar13);
      iVar4 = iVar8;
      piVar10 = piVar11;
      while( true ) {
        for (; (iVar4 != 0 && (*piVar11 == 0xffffff)); piVar11 = (int *)((int)piVar11 + uVar13)) {
          iVar4 = iVar4 + -1;
        }
        if (iVar4 != 0) break;
        piVar11 = piVar10 + 1;
        local_18 = local_18 + 1;
        iVar4 = iVar8;
        piVar10 = piVar11;
      }
      piVar11 = (int *)(uVar13 * uVar6 + -4 + (int)piVar12);
      local_14 = (uint)(local_8 >> 2);
      iVar4 = iVar8;
      piVar10 = piVar11;
      while( true ) {
        for (; (iVar4 != 0 && (*piVar11 == 0xffffff)); piVar11 = (int *)((int)piVar11 - uVar13)) {
          iVar4 = iVar4 + -1;
        }
        if (iVar4 != 0) break;
        piVar11 = piVar10 + -1;
        local_14 = local_14 - 1;
        iVar4 = iVar8;
        piVar10 = piVar11;
      }
      sStack_20 = (short)(local_14 - local_18);
      uVar9 = (uint)(ushort)(sStack_20 << 2) * iVar8;
      if (uVar9 - uVar5 != 0) {
        piVar11 = (int *)((int)piVar12 + uVar7 * uVar13 + local_18 * 4);
        for (; iVar4 = local_14 - local_18, piVar10 = piVar11, iVar8 != 0; iVar8 = iVar8 + -1) {
          for (; iVar4 != 0; iVar4 = iVar4 + -1) {
            *piVar12 = *piVar10;
            piVar12 = piVar12 + 1;
            piVar10 = piVar10 + 1;
          }
          piVar11 = (int *)((int)piVar11 + uVar13);
        }
        local_10 = (short)uVar7;
        FUN_00401d90((undefined2 *)(iVar2 + 6),*(short *)(iVar2 + 8) + (short)local_18,
                     *(short *)(iVar2 + 6) + local_10,(short)local_14 + *(short *)(iVar2 + 8),
                     *(short *)(iVar2 + 6) + (short)uVar6);
        *(ushort *)(iVar2 + 4) = sStack_20 << 2 | 0x8000;
        uVar3 = *(undefined4 *)(iVar2 + 10);
        *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(iVar2 + 6);
        *(undefined4 *)((int)param_1 + 0xe) = uVar3;
        *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 4);
        FUN_00440f80(param_1,uVar9);
      }
      return;
    }
  }
  FUN_00401d90((undefined2 *)(iVar2 + 6),0,0,0,0);
  *(undefined2 *)(iVar2 + 4) = 0x8000;
  uVar3 = *(undefined4 *)(iVar2 + 10);
  *(undefined4 *)((int)param_1 + 10) = *(undefined4 *)(iVar2 + 6);
  *(undefined4 *)((int)param_1 + 0xe) = uVar3;
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(iVar2 + 4);
  FUN_00440f80(param_1,0);
  return;
}


