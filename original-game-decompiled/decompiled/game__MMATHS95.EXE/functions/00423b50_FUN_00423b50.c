
/* ==== FUN_00423b50 @ 00423b50 ==== 
 * signature: undefined __stdcall FUN_00423b50(int * param_1, undefined4 param_2)
 * body: 00423b50-00423d74
 */

void FUN_00423b50(int *param_1,undefined4 param_2)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  short sVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  short sVar13;
  short sVar14;
  short local_1a;
  
  if ((((param_1 != (int *)0x0) && (*(char *)(*param_1 + 0xc) != '\0')) &&
      (piVar3 = *(int **)(*param_1 + 4), piVar3 != (int *)0x0)) &&
     (puVar10 = (undefined4 *)FUN_00423d80(param_2,'\0'), puVar10 != (undefined4 *)0x0)) {
    piVar4 = *(int **)(*param_1 + 8);
    if (piVar4 != (int *)0x0) {
      psVar5 = (short *)*puVar10;
      sVar2 = psVar5[1];
      piVar6 = *(int **)(psVar5 + 2);
      piVar7 = *(int **)(*param_1 + 0x10);
      if (piVar7 != (int *)0x0) {
        sVar14 = *psVar5;
        iVar11 = FUN_004010c0(param_2);
        local_1a = 0;
        piVar8 = *(int **)(**(int **)(iVar11 + 0x10) + 0x3e);
        if (0 < sVar14) {
          do {
            psVar1 = psVar5 + local_1a * 2 + 10;
            sVar13 = *(short *)(psVar5[local_1a * 2 + 0xb] * 0x12 + 6 + *piVar6);
            sVar9 = 1000;
            if (sVar13 != 0) {
              sVar9 = sVar13;
            }
            iVar11 = FUN_00423df0(piVar3,sVar9);
            if (((iVar11 != -1) &&
                ((int)(short)((uint)*(undefined4 *)(*piVar3 + 0x20 + iVar11 * 8) >> 0x10) ==
                 (uint)*(ushort *)(*param_1 + 0xe))) && (*(short *)(*piVar4 + 2 + iVar11 * 8) != 0))
            {
              sVar13 = *psVar1;
              sVar9 = psVar1[2];
              if (-1 < sVar13) {
                iVar11 = FUN_00402540((int)piVar8);
                if (iVar11 + 1 < (int)sVar9) {
                  sVar9 = FUN_00402540((int)piVar8);
                  sVar9 = sVar9 + 1;
                  psVar1[2] = sVar9;
                }
                for (; (int)sVar13 < sVar9 + -1; sVar13 = sVar13 + 1) {
                  *(byte *)((int)sVar13 + *piVar8) =
                       *(byte *)((uint)*(byte *)((int)sVar13 + *piVar8) + *piVar7);
                }
              }
            }
            local_1a = local_1a + 1;
          } while (local_1a < sVar14);
        }
      }
      sVar14 = 0;
      if (0 < sVar2) {
        do {
          iVar11 = sVar14 * 0x12;
          sVar13 = *(short *)(*piVar6 + 6 + iVar11);
          sVar9 = 1000;
          if (sVar13 != 0) {
            sVar9 = sVar13;
          }
          iVar12 = FUN_00423df0(piVar3,sVar9);
          if (iVar12 != -1) {
            sVar13 = *(short *)(*piVar4 + iVar12 * 8);
            if (sVar13 == 1000) {
              *(undefined2 *)(*piVar6 + 6 + iVar11) = 0;
            }
            else {
              *(short *)(*piVar6 + 6 + iVar11) = sVar13;
            }
            piVar7 = *(int **)(*piVar4 + 4 + iVar12 * 8);
            if ((piVar7 != (int *)0x0) &&
               (sVar13 = FUN_0044bb50(piVar7,*(short *)(*piVar6 + 10 + iVar11)), 0 < sVar13)) {
              *(short *)(*piVar6 + 10 + iVar11) = sVar13;
            }
          }
          sVar14 = sVar14 + 1;
        } while (sVar14 < sVar2);
      }
    }
  }
  return;
}


