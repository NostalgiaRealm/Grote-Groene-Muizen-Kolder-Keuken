
/* ==== FUN_00492f80 @ 00492f80 ==== 
 * signature: undefined __stdcall FUN_00492f80(int * param_1, short param_2, short * param_3, short * param_4, short * param_5, short * param_6)
 * body: 00492f80-004931ac
 */

void FUN_00492f80(int *param_1,short param_2,short *param_3,short *param_4,short *param_5,
                 short *param_6)

{
  short *psVar1;
  int iVar2;
  byte bVar3;
  short sVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  short sStack_18;
  undefined1 uStack_16;
  undefined1 uStack_15;
  short local_14 [2];
  short local_10;
  short local_e;
  
  psVar8 = (short *)*param_1;
  puVar5 = (undefined4 *)FUN_00415cc0(param_1);
  if (((puVar5 == (undefined4 *)0x0) || (psVar8[0xc] != -1)) || (psVar8[0x28] != -1)) {
    sStack_18 = psVar8[0xc];
    local_e = psVar8[0xd];
  }
  else {
    psVar9 = (short *)*puVar5;
    if (0 < *psVar9) {
      psVar9 = (short *)**(undefined4 **)(psVar9 + 4);
      goto LAB_00492ff3;
    }
    puVar5 = (undefined4 *)(**(int **)(**(int **)(psVar9 + 8) + 4) + 2);
    psVar9 = local_14;
    for (iVar6 = 5; iVar6 != 0; iVar6 = iVar6 + -1) {
      *(undefined4 *)psVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      psVar9 = psVar9 + 2;
    }
    sStack_18 = local_10;
  }
  uStack_16 = (undefined1)local_e;
  uStack_15 = (undefined1)((ushort)local_e >> 8);
  psVar9 = &sStack_18;
LAB_00492ff3:
  *param_6 = *psVar9;
  *param_5 = psVar9[1];
  *param_3 = psVar8[1];
  sVar4 = *psVar8;
  *param_4 = sVar4;
  if (((param_2 == 0) || (psVar8[0x1e] == 0)) || (psVar8[0x2f] == 0)) {
    uVar7 = FUN_0041a190(param_1,0);
    *param_3 = *param_3 + (short)uVar7;
    return;
  }
  if (((param_2 == psVar8[0x1e]) && (param_2 != 0)) &&
     (*(char *)(**(int **)(psVar8 + 0x1f) + -1 + (int)param_2) == '\r')) {
    iVar6 = FUN_00422600((int)psVar8[0x2f],0,param_1,param_5,param_6);
    *param_4 = (short)iVar6 + sVar4;
    uVar7 = FUN_0041a190(param_1,psVar8[0x1e] + -1);
    *param_3 = *param_3 + (short)uVar7;
    return;
  }
  bVar3 = FUN_00408120((int)param_1);
  iVar6 = *param_1;
  local_14[0] = *(short *)(iVar6 + 0x5e);
  sVar4 = 0;
  psVar8 = (short *)(iVar6 + 0x60);
  if (1 < local_14[0]) {
    do {
      psVar1 = psVar8 + 1;
      if (param_2 < *psVar1) break;
      *param_4 = *param_4 + *param_6;
      if (psVar9 != &sStack_18) {
        psVar9 = psVar9 + 2;
      }
      sVar4 = sVar4 + 1;
      *param_6 = *psVar9;
      *param_5 = psVar9[1];
      psVar8 = psVar1;
    } while (sVar4 + 1 < (int)local_14[0]);
  }
  iVar2 = **(int **)(iVar6 + 0x3e);
  if (*(short *)(iVar6 + 0x3a) != 0) {
    sVar4 = param_2;
    if (*(short *)(iVar6 + 0x3c) <= param_2) {
      sVar4 = *(short *)(iVar6 + 0x3c) + -1;
    }
    uVar7 = FUN_0041a190(param_1,sVar4);
    *param_3 = *param_3 + (short)uVar7;
  }
  uVar7 = FUN_00422330(param_1,iVar2,(int)*psVar8,param_2 - *psVar8);
  *param_3 = *param_3 + (short)uVar7;
  if (*(short *)(iVar6 + 6) <= *param_3) {
    *param_3 = *(short *)(iVar6 + 6) + -1;
  }
  FUN_00408150((int)param_1,bVar3);
  return;
}


