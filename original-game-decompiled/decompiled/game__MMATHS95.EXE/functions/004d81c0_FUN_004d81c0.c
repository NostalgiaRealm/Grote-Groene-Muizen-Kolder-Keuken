
/* ==== FUN_004d81c0 @ 004d81c0 ==== 
 * signature: undefined __stdcall FUN_004d81c0(int * param_1, int param_2, int param_3)
 * body: 004d81c0-004d845d
 */

void FUN_004d81c0(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  
  uVar10 = (param_3 - param_2) + 1;
  if (1 < (int)uVar10) {
    while ((9 < (int)uVar10 && (uVar7 = FUN_0041d390(), (char)uVar7 == '\0'))) {
      iVar11 = (uVar10 & 0xfffffffe) * 4 + *param_1 + param_2 * 8;
      iVar9 = *(int *)(iVar11 + 0x14);
      puVar3 = *(uint **)(iVar11 + 0x18);
      iVar8 = param_3;
      iVar11 = param_2;
LAB_004d821d:
      bVar13 = SBORROW4(iVar8,iVar11);
      iVar12 = iVar8 - iVar11;
      while (bVar13 == iVar12 < 0) {
        iVar12 = iVar8 * 8;
        sVar6 = FUN_004d75e0(*(int *)(*param_1 + iVar12 + 0x14),*(uint **)(*param_1 + iVar12 + 0x18)
                             ,iVar9,puVar3);
        for (; (-1 < sVar6 && (param_2 <= iVar8)); iVar8 = iVar8 + -1) {
          iVar12 = iVar12 + -8;
          sVar6 = FUN_004d75e0(*(int *)(*param_1 + iVar12 + 0x14),
                               *(uint **)(*param_1 + iVar12 + 0x18),iVar9,puVar3);
        }
        iVar12 = iVar11 * 8;
        sVar6 = FUN_004d75e0(*(int *)(*param_1 + iVar12 + 0x14),*(uint **)(*param_1 + iVar12 + 0x18)
                             ,iVar9,puVar3);
        for (; (sVar6 < 0 && (iVar11 <= param_3)); iVar11 = iVar11 + 1) {
          iVar12 = iVar12 + 8;
          sVar6 = FUN_004d75e0(*(int *)(*param_1 + iVar12 + 0x14),
                               *(uint **)(*param_1 + iVar12 + 0x18),iVar9,puVar3);
        }
        bVar13 = SBORROW4(iVar8,iVar11);
        iVar12 = iVar8 - iVar11;
        if (iVar11 < iVar8) goto code_r0x004d82db;
      }
      if (iVar11 == param_2) {
        iVar8 = iVar11 * 8;
        sVar6 = FUN_004d75e0(*(int *)(*param_1 + iVar8 + 0x14),*(uint **)(*param_1 + iVar8 + 0x18),
                             iVar9,puVar3);
        while (sVar6 != 0) {
          iVar8 = iVar8 + 8;
          iVar11 = iVar11 + 1;
          sVar6 = FUN_004d75e0(*(int *)(*param_1 + iVar8 + 0x14),*(uint **)(*param_1 + iVar8 + 0x18)
                               ,iVar9,puVar3);
        }
        puVar1 = (undefined4 *)(*param_1 + 0x14 + param_2 * 8);
        puVar2 = (undefined4 *)(*param_1 + 0x14 + iVar11 * 8);
        uVar7 = *puVar1;
        uVar4 = puVar1[1];
        uVar5 = puVar2[1];
        *puVar1 = *puVar2;
        puVar1[1] = uVar5;
        *puVar2 = uVar7;
        puVar2[1] = uVar4;
      }
      else {
        FUN_004d81c0(param_1,param_2,iVar11 + -1);
        param_2 = iVar8;
      }
      param_2 = param_2 + 1;
      uVar10 = (param_3 - param_2) + 1;
      if ((int)uVar10 < 2) {
        return;
      }
    }
    do {
      bVar13 = false;
      if (param_2 < param_3) {
        iVar9 = param_2 * 8;
        iVar11 = param_3 - param_2;
        do {
          iVar8 = *param_1 + iVar9;
          sVar6 = FUN_004d75e0(*(int *)(iVar8 + 0x14),*(uint **)(iVar8 + 0x18),
                               *(int *)(iVar8 + 0x1c),*(uint **)(iVar8 + 0x20));
          if (0 < sVar6) {
            bVar13 = true;
            iVar8 = *param_1 + iVar9;
            uVar7 = *(undefined4 *)(iVar8 + 0x18);
            uVar4 = *(undefined4 *)(iVar8 + 0x14);
            *(undefined4 *)(iVar8 + 0x14) = *(undefined4 *)(iVar8 + 0x1c);
            *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar8 + 0x20);
            *(undefined4 *)(iVar8 + 0x1c) = uVar4;
            *(undefined4 *)(iVar8 + 0x20) = uVar7;
          }
          iVar9 = iVar9 + 8;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
    } while (bVar13);
  }
  return;
code_r0x004d82db:
  iVar12 = *param_1;
  uVar7 = *(undefined4 *)(iVar12 + 0x18 + iVar11 * 8);
  puVar1 = (undefined4 *)(iVar12 + 0x14 + iVar11 * 8);
  puVar2 = (undefined4 *)(iVar12 + 0x14 + iVar8 * 8);
  uVar4 = *puVar1;
  uVar5 = puVar2[1];
  iVar11 = iVar11 + 1;
  *puVar1 = *puVar2;
  iVar8 = iVar8 + -1;
  puVar1[1] = uVar5;
  *puVar2 = uVar4;
  puVar2[1] = uVar7;
  goto LAB_004d821d;
}


