
/* ==== FUN_11a0_081a @ 11a0:081a ==== 
 * signature: undefined __stdcall16far FUN_11a0_081a(void)
 * body: 11a0:081a-11a0:0af4;11a0:0af6-11a0:0c21
 */

void __stdcall16far FUN_11a0_081a(int *param_1,char param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  undefined2 uVar9;
  int iVar10;
  long lVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_14;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_2 != '\0') {
    FUN_10c8_04ec(*(undefined4 *)param_1);
    FUN_1148_1986(0x4a,0x4a,0x565a,0x1608,
                  CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                           (int)*(undefined4 *)param_1 + 0x12));
  }
  uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  iVar5 = *(int *)(iVar4 + 0x32) * 2;
  FUN_1148_1986(iVar5,iVar5 >> 0xf,2,0x115d,0x1610,iVar4 + *(int *)(iVar4 + 0x34),uVar9);
  uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  iVar5 = *(int *)(iVar4 + 0x3c) * 2;
  FUN_1148_1986(iVar5,iVar5 >> 0xf,2,0x115f,0x1610,iVar4 + *(int *)(iVar4 + 0x3e),uVar9);
  uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  iVar5 = *(int *)(iVar4 + 0x42) * 2;
  FUN_1148_1986(iVar5,iVar5 >> 0xf,2,0x1161,0x1610,iVar4 + *(int *)(iVar4 + 0x44),uVar9);
  uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_1;
  iVar5 = iVar5 + *(int *)(iVar5 + 0x4a);
  if (param_2 != '\0') {
    iVar4 = *(int *)((int)*(undefined4 *)param_1 + 0x48) * 0x2a;
    FUN_1148_1986(iVar4,iVar4 >> 0xf,0x2a,0x5673,0x1608,iVar5,uVar9);
  }
  local_14 = 0;
  if (0 < *(int *)((int)*(undefined4 *)param_1 + 0x48)) {
    piVar7 = (int *)(iVar5 + 0xe);
    do {
      FUN_1148_1986(piVar7[-1] * 2,piVar7[-1] * 2 >> 0xf,2,0x1163,0x1610,
                    CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                             (int)*(undefined4 *)param_1 + *piVar7));
      FUN_1148_1986(piVar7[2] * 2,piVar7[2] * 2 >> 0xf,2,0x1165,0x1610,piVar7[3] + *param_1,
                    ((int *)param_1)[1]);
      FUN_1148_1986(piVar7[5] * 2,piVar7[5] * 2 >> 0xf,2,0x1167,0x1610,piVar7[6] + *param_1,
                    ((int *)param_1)[1]);
      piVar7 = piVar7 + 0x15;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)((int)*(undefined4 *)param_1 + 0x48));
  }
  if (param_2 == '\0') {
    iVar4 = *(int *)((int)*(undefined4 *)param_1 + 0x48) * 0x2a;
    FUN_1148_1986(iVar4,iVar4 >> 0xf,0x2a,0x5682,0x1608,iVar5,uVar9);
  }
  iVar10 = (int)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar5 = (int)*(undefined4 *)param_1;
  iVar4 = iVar5 + *(int *)(iVar5 + 0x50);
  uVar6 = iVar5 + *(int *)(iVar5 + 0x58);
  if (param_2 != '\0') {
    iVar5 = *(int *)((int)*(undefined4 *)param_1 + 0x4e) << 3;
    FUN_1148_1986(iVar5,iVar5 >> 0xf,8,0x1169,0x1610,iVar4,iVar10);
  }
  local_14 = 0;
  if (0 < *(int *)((int)*(undefined4 *)param_1 + 0x4e)) {
    puVar8 = (uint *)(iVar4 + 4);
    do {
      if (*(long *)(puVar8 + -2) == 9) {
        uVar2 = *puVar8 + 4;
        FUN_1290_0586(uVar2 + uVar6,
                      (puVar8[1] + (uint)(0xfffb < *puVar8) + (uint)CARRY2(uVar2,uVar6)) * 0x1000 +
                      iVar10);
      }
      if (*(long *)(puVar8 + -2) == 1) {
        uVar2 = *puVar8;
        iVar5 = uVar2 + 4 + uVar6;
        iVar3 = (puVar8[1] + (uint)(0xfffb < uVar2) + (uint)CARRY2(uVar2 + 4,uVar6)) * 0x1000 +
                iVar10;
        uVar1 = *(undefined4 *)(uVar2 + uVar6);
        local_e = FUN_1070_0000(1,0x10018);
        if (param_2 == '\0') {
          FUN_1600_179a();
        }
        else {
          uVar13 = CONCAT22(iVar3,iVar5);
          uVar12 = CONCAT22(iVar3,iVar5);
          uVar9 = FUN_1148_1aae(uVar1);
          FUN_1088_0756(0,uVar9,uVar12,uVar13);
        }
        FUN_1070_0000(local_e,0x10018);
      }
      puVar8 = puVar8 + 4;
      local_14 = local_14 + 1;
    } while (local_14 < *(int *)((int)*(undefined4 *)param_1 + 0x4e));
  }
  if (param_2 == '\0') {
    iVar5 = *(int *)((int)*(undefined4 *)param_1 + 0x4e) << 3;
    FUN_1148_1986(iVar5,iVar5 >> 0xf,8,0x116c,0x1610,iVar4,iVar10);
  }
  local_6 = 0;
  uVar9 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  iVar5 = *(int *)(iVar4 + 0x56);
  if ((-1 < iVar5) && ((0 < iVar5 || (*(int *)(iVar4 + 0x54) != 0)))) {
    do {
      iVar5 = (local_6._2_2_ + (uint)CARRY2((uint)local_6,uVar6)) * 0x1000 + iVar10;
      local_a = (long *)CONCAT22(iVar5,(long *)((uint)local_6 + uVar6));
      if (param_2 == '\0') {
        local_e = *local_a;
        lVar11 = FUN_1148_1aae(local_e);
      }
      else {
        local_e = FUN_1148_1aae(*local_a);
        lVar11 = local_e;
      }
      *(int *)local_a = (int)lVar11;
      *(undefined2 *)((int)((uint)local_6 + uVar6) + 2) = (int)((ulong)lVar11 >> 0x10);
      local_6 = local_6 + local_e + 4;
      if ((local_6 & 1) != 0) {
        local_6 = local_6 + 1;
      }
    } while ((long)local_6 < *(long *)((int)*(undefined4 *)param_1 + 0x54));
  }
  if (param_2 == '\0') {
    FUN_10c8_04ec(*(undefined4 *)param_1);
    FUN_1148_1986(0x4a,0x4a,0x5691,0x1608,
                  CONCAT22((int)((ulong)*(undefined4 *)param_1 >> 0x10),
                           (int)*(undefined4 *)param_1 + 0x12));
  }
  return;
}


