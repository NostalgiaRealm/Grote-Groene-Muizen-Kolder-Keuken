
/* ==== FUN_0048b170 @ 0048b170 ==== 
 * signature: undefined __stdcall FUN_0048b170(undefined4 * param_1, int * param_2, short param_3)
 * body: 0048b170-0048b28d
 */

void FUN_0048b170(undefined4 *param_1,int *param_2,short param_3)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  short *psVar5;
  uint uVar6;
  short *psVar7;
  short *psVar8;
  short sVar9;
  ushort uVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  short local_2;
  
  psVar7 = (short *)*param_1;
  pcVar12 = (char *)*param_2;
  uVar4 = (int)param_3 / 2;
  sVar2 = (short)uVar4;
  do {
    if (sVar2 < 1) {
      *param_1 = psVar7;
      *param_2 = (int)pcVar12;
      return;
    }
    uVar3 = (ushort)uVar4;
    psVar8 = psVar7;
    if ((((short)uVar3 < 3) || (psVar7[1] != *psVar7)) || (psVar7[2] != *psVar7)) {
      do {
        psVar5 = psVar8;
        uVar3 = (short)uVar4 - 1;
        uVar4 = (uint)uVar3;
        psVar8 = psVar5 + 1;
        if ((short)uVar3 < 1) break;
      } while ((((short)uVar3 < 3) || (psVar5[2] != *psVar8)) || (psVar5[3] != *psVar8));
      uVar6 = (int)psVar8 - (int)psVar7 >> 1;
      uVar13 = uVar6 & 0xffff;
      uVar10 = (ushort)uVar6;
      while (0 < (short)uVar10) {
        sVar2 = (short)uVar13;
        if (0x7f < sVar2) {
          uVar13 = 0x7f;
        }
        pcVar11 = pcVar12 + 1;
        sVar9 = (short)uVar13;
        *pcVar12 = (char)uVar13 + -1;
        pcVar12 = pcVar11;
        if (0 < sVar9) {
          do {
            sVar1 = *psVar7;
            psVar7 = psVar7 + 1;
            *pcVar12 = (char)((ushort)sVar1 >> 8);
            pcVar11 = pcVar12 + 2;
            uVar10 = (short)uVar13 - 1;
            uVar13 = (uint)uVar10;
            pcVar12[1] = (char)sVar1;
            pcVar12 = pcVar11;
          } while (uVar10 != 0);
        }
        uVar10 = sVar2 - sVar9;
        uVar13 = (uint)uVar10;
        pcVar12 = pcVar11;
      }
      psVar8 = psVar7;
      if (2 < (short)uVar3) goto LAB_0048b219;
    }
    else {
LAB_0048b219:
      sVar2 = *psVar8;
      uVar3 = uVar3 - 3;
      for (psVar7 = psVar8 + 3; (uVar4 = (uint)uVar3, 0 < (short)uVar3 && (*psVar7 == sVar2));
          psVar7 = psVar7 + 1) {
        uVar3 = uVar3 - 1;
      }
      uVar13 = (int)psVar7 - (int)psVar8 >> 1;
      uVar3 = (ushort)uVar13;
      while (0 < (short)uVar3) {
        sVar9 = (short)uVar13;
        local_2 = sVar9;
        if (0x7f < sVar9) {
          local_2 = 0x7f;
        }
        uVar3 = sVar9 - local_2;
        uVar13 = (uint)uVar3;
        *pcVar12 = '\x01' - (char)local_2;
        pcVar12[1] = (char)((ushort)sVar2 >> 8);
        pcVar12[2] = (char)sVar2;
        pcVar12 = pcVar12 + 3;
      }
    }
    sVar2 = (short)uVar4;
  } while( true );
}


