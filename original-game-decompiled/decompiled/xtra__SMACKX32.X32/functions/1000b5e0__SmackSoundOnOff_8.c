
/* ==== _SmackSoundOnOff@8 @ 1000b5e0 ==== 
 * signature: undefined4 __stdcall _SmackSoundOnOff@8(int param_1, int param_2)
 * body: 1000b5e0-1000b7fc
 */

undefined4 _SmackSoundOnOff_8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  int *local_8;
  uint local_4;
  
                    /* 0xb5e0  33  _SmackSoundOnOff@8 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x444) != -1) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x44c) == 0) {
        piVar9 = (int *)(param_1 + 0x428);
        iVar6 = 7;
        *(undefined4 *)(param_1 + 0x44c) = 1;
        do {
          if (*piVar9 != 0) {
            if (DAT_100187a4 != (code *)0x0) {
              (*DAT_100187a4)(*piVar9);
            }
            puVar1 = (undefined4 *)*piVar9;
            iVar2 = puVar1[4];
            puVar1[4] = 0;
            puVar1[3] = *puVar1;
            puVar1[2] = *puVar1;
            puVar1[0xb] = puVar1[0xb] - iVar2;
          }
          piVar9 = piVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    else if (*(int *)(param_1 + 0x44c) != 0) {
      *(undefined4 *)(param_1 + 0x44c) = 0;
      local_4 = 0;
      local_8 = (int *)(param_1 + 0x428);
      do {
        piVar9 = (int *)*local_8;
        if (piVar9 != (int *)0x0) {
          if ((DAT_100187a8 != (code *)0x0) && (cVar4 = (*DAT_100187a8)(piVar9), cVar4 == '\0')) {
            return 0;
          }
          iVar6 = (*DAT_10019764)(piVar9);
          piVar9[10] = piVar9[10] - piVar9[8];
          piVar9[8] = 0;
          piVar9[9] = iVar6;
          if ((*(int *)(param_1 + 0x374) != 0) &&
             (uVar7 = (piVar9[0xe] - ((uint)piVar9[8] >> 10)) - iVar6 & 0xfffffffc,
             (uint)(piVar9[0xb] - iVar6) < uVar7)) {
            uVar7 = uVar7 - (piVar9[0xb] - iVar6);
            if ((uint)piVar9[6] < piVar9[4] + uVar7) {
              uVar7 = piVar9[6] - piVar9[4];
            }
            uVar8 = uVar7 & 0xfffffffc;
            puVar11 = (uint *)piVar9[3];
            bVar3 = -(piVar9[0x14] == 0);
            bVar5 = bVar3 & 0x80;
            if ((byte *)((int)puVar11 + uVar8) < (byte *)piVar9[1]) {
              for (uVar7 = uVar7 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar11 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                puVar11 = puVar11 + 1;
              }
              for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
                *(byte *)puVar11 = bVar5;
                puVar11 = (uint *)((int)puVar11 + 1);
              }
              piVar9[3] = piVar9[3] + uVar8;
            }
            else {
              uVar10 = piVar9[1] - (int)puVar11;
              for (uVar7 = uVar10 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar11 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                puVar11 = puVar11 + 1;
              }
              for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(byte *)puVar11 = bVar5;
                puVar11 = (uint *)((int)puVar11 + 1);
              }
              uVar10 = (piVar9[3] - piVar9[1]) + uVar8;
              puVar11 = (uint *)*piVar9;
              for (uVar7 = uVar10 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
                *puVar11 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                puVar11 = puVar11 + 1;
              }
              for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
                *(byte *)puVar11 = bVar5;
                puVar11 = (uint *)((int)puVar11 + 1);
              }
              piVar9[3] = piVar9[3] + (*piVar9 - piVar9[1]) + uVar8;
            }
            piVar9[4] = piVar9[4] + uVar8;
            piVar9[0xb] = piVar9[0xb] + uVar8;
          }
        }
        local_8 = local_8 + 1;
        local_4 = local_4 + 1;
      } while (local_4 < 7);
    }
    (*DAT_10019770)();
    return 1;
  }
  return 0;
}


