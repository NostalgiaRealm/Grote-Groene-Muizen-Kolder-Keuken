
/* ==== FUN_00419eb0 @ 00419eb0 ==== 
 * signature: undefined __stdcall FUN_00419eb0(int * param_1, int param_2, undefined * param_3)
 * body: 00419eb0-0041a187
 */

void FUN_00419eb0(int *param_1,int param_2,undefined *param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  short sVar8;
  short *psVar9;
  short sVar10;
  byte bVar11;
  byte bVar12;
  short sVar13;
  int *piVar14;
  uint uVar15;
  uint uVar16;
  short *psVar17;
  short local_24;
  short *local_14;
  int local_10;
  short local_c;
  short local_a;
  short local_8;
  short local_6;
  short local_4;
  short local_2;
  
  bVar11 = FUN_00408120((int)param_1);
  psVar9 = (short *)*param_1;
  if (((*(byte *)(psVar9 + 0x12) & 5) != 0) && (psVar9[0x1c] != param_2)) {
    psVar9[0x1c] = (short)param_2;
    sVar1 = psVar9[0x10];
    sVar2 = psVar9[0x11];
    if (sVar2 == sVar1) {
      FUN_00492f80(param_1,sVar1,&local_6,&local_8,(short *)&local_10,(short *)&local_14);
      local_2 = local_6 + 1;
      local_4 = local_8 + (short)local_14;
      (*(code *)param_3)(&local_8);
      if (param_2 != 0) {
        FUN_004915e0();
        return;
      }
    }
    else {
      piVar14 = (int *)FUN_00415cc0(param_1);
      if (((piVar14 == (int *)0x0) || (psVar9[0xc] != -1)) || (psVar9[0x28] != -1)) {
        local_c = psVar9[0xc];
        psVar17 = &local_c;
        local_a = psVar9[0xd];
      }
      else {
        psVar17 = (short *)**(int **)(*piVar14 + 8);
      }
      bVar12 = FUN_00408120(*(int *)(psVar9 + 0x1f));
      sVar3 = psVar9[0x2f];
      sVar4 = psVar9[6];
      local_10 = **(int **)(psVar9 + 0x1f);
      local_14 = psVar9 + 0x30;
      sVar5 = psVar9[4];
      sVar6 = psVar9[1];
      local_24 = 0;
      sVar7 = psVar9[3];
      local_8 = *psVar9;
      if (0 < sVar3) {
        do {
          local_4 = *psVar17 + local_8;
          if (sVar5 <= (short)(*psVar17 + local_8)) {
            if (sVar4 <= local_8) break;
            sVar8 = *local_14;
            if (local_24 + 1 < (int)sVar3) {
              sVar13 = local_14[1];
            }
            else {
              sVar13 = psVar9[0x1e];
            }
            if (sVar1 < sVar13) {
              if (sVar2 < sVar8) break;
              local_6 = sVar6;
              if (((sVar8 <= sVar1) && (sVar1 < sVar13)) && (sVar8 != sVar1)) {
                uVar15 = FUN_00422330(param_1,local_10,(int)sVar8,sVar1 - sVar8);
                uVar16 = FUN_0041a190(param_1,sVar1);
                local_6 = (short)uVar15 + (short)uVar16 + sVar6;
              }
              sVar10 = sVar7;
              if (((sVar8 <= sVar2) && (sVar2 <= sVar13)) && (sVar13 != sVar2)) {
                uVar15 = FUN_00422330(param_1,local_10,(int)sVar8,sVar2 - sVar8);
                uVar16 = FUN_0041a190(param_1,sVar2);
                sVar10 = (short)uVar15 + (short)uVar16 + sVar6;
              }
              local_2 = sVar10;
              (*(code *)param_3)(&local_8);
            }
          }
          local_8 = local_8 + *psVar17;
          if (psVar17 != &local_c) {
            psVar17 = psVar17 + 2;
          }
          local_24 = local_24 + 1;
          local_14 = local_14 + 1;
        } while (local_24 < sVar3);
      }
      FUN_00408150(*(int *)(psVar9 + 0x1f),bVar12);
      FUN_00408150((int)param_1,bVar11);
    }
  }
  return;
}


