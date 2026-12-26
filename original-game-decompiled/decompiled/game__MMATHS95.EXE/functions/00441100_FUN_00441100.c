
/* ==== FUN_00441100 @ 00441100 ==== 
 * signature: undefined __stdcall FUN_00441100(int param_1, uint param_2)
 * body: 00441100-0044134c
 */

void FUN_00441100(int param_1,uint param_2)

{
  bool bVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined2 extraout_var_01;
  int iVar8;
  undefined2 extraout_var_02;
  char **ppcVar9;
  ushort local_2e;
  undefined4 *puStack_28;
  int iStack_24;
  char *pcStack_20;
  uint uStack_1c;
  undefined4 uStack_e;
  
  if (((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x34) == 0)) &&
     (local_2e = 0, *(short *)(DAT_005124ac + 0x205) != 0)) {
    while( true ) {
      iVar7 = param_1 + (uint)local_2e * 4;
      sVar2 = (*DAT_005124f8)(*DAT_005124ac,*(undefined4 *)(iVar7 + 0x46));
      if (sVar2 == 1) goto LAB_00441326;
      uVar4 = *(uint *)(param_1 + 0x42);
      if (param_2 <= *(uint *)(param_1 + 0x42)) {
        uVar4 = param_2;
      }
      if (uVar4 == 0) break;
      if ((*(int *)(param_1 + 0xf4) != 0) && (*(int *)(param_1 + 0xf4) != 0x6f6f6e)) {
        if (*(uint **)(param_1 + 0x6e) != (uint *)0x0) {
          uVar3 = FUN_00401360(*(uint **)(param_1 + 0x6e));
          uVar4 = FUN_004cac40((int *)(param_1 + 0xf4),uVar4,
                               CONCAT22(extraout_var_02,*(undefined2 *)(uVar3 + 10)),
                               CONCAT22(extraout_var_01,*(undefined2 *)(uVar3 + 0x10)),
                               *(uint *)(uVar3 + 0xc));
          uVar4 = (uVar4 / *(ushort *)(param_1 + 0xf8)) * (uint)*(ushort *)(param_1 + 0xf8);
          bVar1 = FUN_00441be0(*(short *)(param_1 + 0x38),*(LPVOID *)((int)DAT_005124ac + 0x92e),
                               uVar4);
          iStack_24 = CONCAT31(extraout_var,bVar1);
          uVar4 = FUN_004cacc0((int *)(param_1 + 0xf4),*(short *)(uVar3 + 10),
                               CONCAT22((short)((uint)*(undefined4 *)(iVar7 + 0x9a) >> 0x10),
                                        *(undefined2 *)(uVar3 + 0x10)),
                               *(undefined4 *)((int)DAT_005124ac + 0x92e),
                               *(undefined4 *)(iVar7 + 0x9a),uVar4);
          FUN_00401390(*(uint **)(param_1 + 0x6e));
          if (uVar4 != 0) goto LAB_00441288;
        }
        break;
      }
      bVar1 = FUN_00441be0(*(short *)(param_1 + 0x38),*(LPVOID *)(iVar7 + 0x9a),uVar4);
      iStack_24 = CONCAT31(extraout_var_00,bVar1);
LAB_00441288:
      puStack_28 = (undefined4 *)(iVar7 + 0x9a);
      if (iStack_24 == 0) break;
      *(int *)(param_1 + 0x42) = *(int *)(param_1 + 0x42) - uVar4;
      if (*(uint **)(param_1 + 0x6e) != (uint *)0x0) {
        puVar5 = (undefined4 *)FUN_00401360(*(uint **)(param_1 + 0x6e));
        ppcVar9 = &pcStack_20;
        for (iVar8 = 7; iVar8 != 0; iVar8 = iVar8 + -1) {
          *ppcVar9 = (char *)*puVar5;
          puVar5 = puVar5 + 1;
          ppcVar9 = ppcVar9 + 1;
        }
        *(undefined2 *)ppcVar9 = *(undefined2 *)puVar5;
        FUN_00401390(*(uint **)(param_1 + 0x6e));
        uStack_e = 0;
        pcStack_20 = (char *)*puStack_28;
        uStack_1c = uVar4;
        if (*(int *)(param_1 + 0xc2) != 0) {
          FUN_00441ac0(pcStack_20,uVar4,*(short *)(param_1 + 0xc6));
        }
        uVar6 = FUN_00438bc0();
        *(undefined4 *)(iVar7 + 0x46) = uVar6;
      }
      if ((*(int *)(param_1 + 0x42) == 0) && (*(int *)(param_1 + 0x30) != 0)) {
        iVar7 = FUN_00459d80(*(short *)(param_1 + 0x38),*(LONG *)(param_1 + 0x3a),0);
        if (iVar7 == -1) break;
        *(undefined4 *)(param_1 + 0x42) = *(undefined4 *)(param_1 + 0x3e);
      }
LAB_00441326:
      local_2e = local_2e + 1;
      if (*(ushort *)(DAT_005124ac + 0x205) <= local_2e) {
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x34) = 1;
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (*(short *)(param_1 + 0x38) != -1) {
      FUN_0044e3f0(*(short *)(param_1 + 0x38));
    }
    *(undefined2 *)(param_1 + 0x38) = 0;
  }
  return;
}


