
/* ==== FUN_004db270 @ 004db270 ==== 
 * signature: undefined __stdcall FUN_004db270(int * param_1, int param_2, int param_3)
 * body: 004db270-004db582
 */

void FUN_004db270(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  short sVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  
  uVar11 = (param_3 - param_2) + 1;
  if (1 < (int)uVar11) {
    while ((9 < (int)uVar11 && (uVar8 = FUN_0041d390(), (char)uVar8 == '\0'))) {
      iVar9 = param_2 * 0x10;
      iVar12 = (uVar11 & 0xfffffffe) * 8 + *param_1 + iVar9;
      iVar14 = *(int *)(iVar12 + 0x14);
      puVar3 = *(uint **)(iVar12 + 0x18);
      iVar10 = param_3;
      iVar12 = param_2;
LAB_004db2cd:
      bVar16 = SBORROW4(iVar12,iVar10);
      iVar13 = iVar12 - iVar10;
      bVar15 = iVar12 == iVar10;
      while (bVar15 || bVar16 != iVar13 < 0) {
        iVar13 = iVar10 * 0x10;
        sVar7 = FUN_004d75e0(*(int *)(*param_1 + iVar13 + 0x14),*(uint **)(*param_1 + iVar13 + 0x18)
                             ,iVar14,puVar3);
        for (; (-1 < sVar7 && (param_2 <= iVar10)); iVar10 = iVar10 + -1) {
          iVar13 = iVar13 + -0x10;
          sVar7 = FUN_004d75e0(*(int *)(*param_1 + iVar13 + 0x14),
                               *(uint **)(*param_1 + iVar13 + 0x18),iVar14,puVar3);
        }
        iVar13 = iVar12 * 0x10;
        sVar7 = FUN_004d75e0(*(int *)(*param_1 + iVar13 + 0x14),*(uint **)(*param_1 + iVar13 + 0x18)
                             ,iVar14,puVar3);
        for (; (sVar7 < 0 && (iVar12 <= param_3)); iVar12 = iVar12 + 1) {
          iVar13 = iVar13 + 0x10;
          sVar7 = FUN_004d75e0(*(int *)(*param_1 + iVar13 + 0x14),
                               *(uint **)(*param_1 + iVar13 + 0x18),iVar14,puVar3);
        }
        bVar16 = SBORROW4(iVar12,iVar10);
        iVar13 = iVar12 - iVar10;
        bVar15 = iVar12 == iVar10;
        if (iVar12 < iVar10) goto code_r0x004db387;
      }
      if (iVar12 == param_2) {
        iVar10 = iVar12 * 0x10;
        sVar7 = FUN_004d75e0(*(int *)(*param_1 + iVar10 + 0x14),*(uint **)(*param_1 + iVar10 + 0x18)
                             ,iVar14,puVar3);
        while (sVar7 != 0) {
          iVar10 = iVar10 + 0x10;
          iVar12 = iVar12 + 1;
          sVar7 = FUN_004d75e0(*(int *)(*param_1 + iVar10 + 0x14),
                               *(uint **)(*param_1 + iVar10 + 0x18),iVar14,puVar3);
        }
        iVar14 = *param_1;
        uVar8 = *(undefined4 *)(iVar14 + 0x18 + iVar9);
        puVar1 = (undefined4 *)(iVar14 + 0x14 + iVar9);
        puVar2 = (undefined4 *)(iVar12 * 0x10 + 0x14 + iVar14);
        uVar4 = *puVar1;
        uVar5 = puVar1[2];
        uVar6 = puVar1[3];
        *puVar1 = *puVar2;
        puVar1[1] = puVar2[1];
        puVar1[2] = puVar2[2];
        puVar1[3] = puVar2[3];
        *puVar2 = uVar4;
        puVar2[1] = uVar8;
        puVar2[2] = uVar5;
        puVar2[3] = uVar6;
      }
      else {
        FUN_004db270(param_1,param_2,iVar12 + -1);
        param_2 = iVar10;
      }
      param_2 = param_2 + 1;
      uVar11 = (param_3 - param_2) + 1;
      if ((int)uVar11 < 2) {
        return;
      }
    }
    do {
      bVar15 = false;
      if (param_2 < param_3) {
        iVar14 = param_2 << 4;
        iVar12 = param_3 - param_2;
        bVar15 = false;
        do {
          iVar10 = *param_1 + iVar14;
          sVar7 = FUN_004d75e0(*(int *)(iVar10 + 0x14),*(uint **)(iVar10 + 0x18),
                               *(int *)(iVar10 + 0x24),*(uint **)(iVar10 + 0x28));
          if (0 < sVar7) {
            iVar10 = *param_1 + iVar14;
            uVar8 = *(undefined4 *)(iVar10 + 0x14);
            uVar4 = *(undefined4 *)(iVar10 + 0x18);
            uVar5 = *(undefined4 *)(iVar10 + 0x1c);
            uVar6 = *(undefined4 *)(iVar10 + 0x20);
            *(undefined4 *)(iVar10 + 0x14) = *(undefined4 *)(iVar10 + 0x24);
            *(undefined4 *)(iVar10 + 0x18) = *(undefined4 *)(iVar10 + 0x28);
            *(undefined4 *)(iVar10 + 0x1c) = *(undefined4 *)(iVar10 + 0x2c);
            *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar10 + 0x30);
            *(undefined4 *)(iVar10 + 0x24) = uVar8;
            *(undefined4 *)(iVar10 + 0x28) = uVar4;
            bVar15 = true;
            *(undefined4 *)(iVar10 + 0x2c) = uVar5;
            *(undefined4 *)(iVar10 + 0x30) = uVar6;
          }
          iVar14 = iVar14 + 0x10;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
    } while (bVar15);
  }
  return;
code_r0x004db387:
  puVar1 = (undefined4 *)(iVar12 * 0x10 + 0x14 + *param_1);
  uVar8 = *puVar1;
  puVar2 = (undefined4 *)(iVar10 * 0x10 + 0x14 + *param_1);
  uVar4 = puVar1[1];
  uVar5 = puVar1[2];
  uVar6 = puVar1[3];
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  puVar1[3] = puVar2[3];
  iVar12 = iVar12 + 1;
  iVar10 = iVar10 + -1;
  *puVar2 = uVar8;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = uVar6;
  goto LAB_004db2cd;
}


