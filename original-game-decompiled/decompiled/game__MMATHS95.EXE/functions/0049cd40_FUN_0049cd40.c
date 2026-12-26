
/* ==== FUN_0049cd40 @ 0049cd40 ==== 
 * signature: undefined __stdcall FUN_0049cd40(short * param_1)
 * body: 0049cd40-0049ceed
 */

void FUN_0049cd40(short *param_1)

{
  byte *pbVar1;
  byte bVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  code *pcVar6;
  code *pcVar7;
  undefined4 uVar8;
  code *pcVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  short sVar13;
  undefined4 unaff_EBX;
  code *unaff_ESI;
  ushort uVar14;
  short sVar15;
  code *local_18;
  code *pcStack_14;
  byte *local_10;
  
  sVar13 = 0;
  bVar10 = false;
  local_18 = *(code **)(param_1 + 6);
  pcVar6 = *(code **)(param_1 + 8);
  pcVar7 = *(code **)(param_1 + 0xe);
  uVar8 = *(undefined4 *)(param_1 + 0x10);
  pcVar9 = *(code **)(param_1 + 10);
  sVar3 = *param_1;
  sVar4 = param_1[1];
  uVar5 = param_1[0x16];
  local_10 = *(byte **)(param_1 + 0x21);
  if (0 < sVar4) {
    do {
      uVar14 = (ushort)*local_10;
      pbVar1 = local_10 + 1;
      if (uVar14 == 0x1f) {
        sVar13 = sVar13 + -1;
        *(byte **)(param_1 + 0x21) = pbVar1;
        FUN_0049cce0((int)param_1);
        local_10 = *(byte **)(param_1 + 0x21);
      }
      else if ((*local_10 == 0) || (uVar14 == 0xf)) {
        bVar2 = *pbVar1;
        local_10 = local_10 + 2;
        if ((bVar2 == 0) && (uVar14 == 0)) {
          bVar10 = true;
          break;
        }
        if (uVar5 < uVar14) {
          sVar15 = uVar14 - uVar5;
        }
        else {
          sVar15 = 0;
        }
        sVar13 = sVar13 + -1;
        uVar14 = (ushort)bVar2;
        if (bVar2 != 0) {
          do {
            uVar14 = uVar14 - 1;
            sVar13 = sVar13 + 1;
            if (sVar13 < sVar3) {
              (*pcVar9)(param_1);
            }
            else {
              if (sVar4 <= sVar13) goto LAB_0049cece;
              if (sVar15 == 0) {
                (*pcVar9)(param_1);
                (*pcVar6)(param_1);
              }
              else {
                if (sVar15 == 0xf) {
                  uVar11 = (*local_18)();
                }
                else {
                  local_18 = (code *)(*local_18)(param_1);
                  uVar11 = (*pcVar7)(param_1);
                  uVar11 = (*pcStack_14)(uVar8,uVar11,sVar15);
                }
                (*pcVar9)(param_1,uVar11);
              }
            }
          } while (uVar14 != 0);
        }
      }
      else {
        local_10 = pbVar1;
        if (sVar13 < sVar3) {
          (*pcVar9)(param_1);
        }
        else if (uVar5 < uVar14) {
          uVar11 = (*local_18)(param_1);
          uVar12 = (*pcVar7)(param_1);
          uVar11 = (*pcStack_14)(uVar11,uVar12,uVar14 - (short)((uint)unaff_EBX >> 0x10));
          (*unaff_ESI)(param_1,uVar11);
        }
        else {
          (*pcVar9)();
          (*pcVar6)(param_1);
        }
      }
      sVar13 = sVar13 + 1;
    } while (sVar13 < sVar4);
  }
LAB_0049cece:
  *(byte **)(param_1 + 0x21) = local_10;
  if (!bVar10) {
    FUN_0049cf20((int)param_1,0);
  }
  return;
}


