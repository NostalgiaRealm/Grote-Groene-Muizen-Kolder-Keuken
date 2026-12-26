
/* ==== FUN_15f8_085c @ 15f8:085c ==== 
 * signature: undefined __stdcall16near FUN_15f8_085c(void)
 * body: 15f8:085c-15f8:0908;15f8:090a-15f8:093a;15f8:093c-15f8:0962;15f8:0964-15f8:098c;15f8:098e-15f8:09b8;15f8:09ba-15f8:09ec;15f8:09ee-15f8:0a59
 */

void FUN_15f8_085c(int *param_1)

{
  byte *pbVar1;
  code *pcVar2;
  code *pcVar3;
  code *pcVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  bool bVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  undefined2 uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int *piVar18;
  undefined2 uVar19;
  undefined4 uVar20;
  undefined4 local_12;
  uint local_a;
  int local_8;
  
  uVar19 = (undefined2)((ulong)param_1 >> 0x10);
  piVar18 = (int *)param_1;
  bVar9 = false;
  pcVar2 = (code *)piVar18[6];
  pcVar3 = (code *)piVar18[7];
  pcVar4 = (code *)piVar18[10];
  pcVar5 = (code *)piVar18[0xb];
  pcVar6 = (code *)piVar18[8];
  pcVar7 = (code *)piVar18[9];
  iVar15 = *param_1;
  iVar8 = piVar18[1];
  local_12 = *(byte **)(piVar18 + 0x1a);
  uVar17 = piVar18[0xf];
  local_8 = 0;
  if (0 < iVar8) {
    do {
      pbVar11 = local_12;
      pbVar10 = (byte *)local_12;
      pbVar1 = (byte *)local_12 + 1;
      if ((byte *)local_12 == (byte *)0xffff) {
        local_12._2_2_ = local_12._2_2_ + 0xd0;
      }
      local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar1);
      pbVar12 = local_12;
      uVar13 = (uint)*pbVar11;
      if (uVar13 == 0x1f) {
        *(byte **)(piVar18 + 0x1a) = local_12;
        FUN_15f8_07a2(piVar18,uVar19);
        local_12 = *(byte **)(piVar18 + 0x1a);
        local_8 = local_8 + -1;
      }
      else if ((uVar13 == 0) || (uVar13 == 0xf)) {
        if (pbVar1 == (byte *)0xffff) {
          local_12._2_2_ = local_12._2_2_ + 0xd0;
        }
        local_12 = (byte *)CONCAT22(local_12._2_2_,pbVar10 + 2);
        if ((*pbVar12 == 0) && (uVar13 == 0)) {
          bVar9 = true;
          break;
        }
        if (uVar17 < uVar13) {
          iVar16 = uVar13 - uVar17;
        }
        else {
          iVar16 = 0;
        }
        local_8 = local_8 + -1;
        local_a = (uint)*pbVar12;
        while (uVar13 = local_a - 1, local_a != 0) {
          local_8 = local_8 + 1;
          local_a = uVar13;
          if (local_8 < iVar15) {
            (*pcVar6)();
          }
          else {
            if (iVar8 <= local_8) goto LAB_15f8_0a14;
            if (iVar16 == 0) {
              (*pcVar6)(piVar18);
              (*pcVar7)();
            }
            else {
              if (iVar16 == 0xf) {
                uVar14 = (*pcVar2)(piVar18);
              }
              else {
                uVar20 = (*pcVar2)(piVar18,uVar19);
                uVar20 = (*pcVar3)(piVar18,uVar19,uVar20,piVar18);
                uVar14 = (*pcVar4)(iVar16,uVar20);
              }
              (*pcVar5)(uVar14);
            }
          }
        }
      }
      else if (local_8 < iVar15) {
        (*pcVar6)();
      }
      else if (uVar17 < uVar13) {
        uVar14 = (*pcVar2)(piVar18);
        uVar20 = (*pcVar3)(piVar18,uVar19,uVar14);
        uVar20 = (*pcVar4)(uVar13 - uVar17,uVar20);
        (*pcVar5)(uVar20);
      }
      else {
        (*pcVar6)(piVar18);
        (*pcVar7)();
      }
      local_8 = local_8 + 1;
    } while (local_8 < iVar8);
  }
LAB_15f8_0a14:
  *(byte **)(piVar18 + 0x1a) = local_12;
  if (!bVar9) {
    FUN_15f8_0ae6();
  }
  if (piVar18[0x30] != 0) {
    uVar17 = piVar18[0xe] >> 0xf;
    iVar15 = (piVar18[0xe] ^ uVar17) - uVar17;
    FUN_1120_0d42(iVar15,iVar15 >> 0xf,*(undefined4 *)(piVar18 + 0x26),
                  *(undefined4 *)(piVar18 + 0x2c));
  }
  return;
}


