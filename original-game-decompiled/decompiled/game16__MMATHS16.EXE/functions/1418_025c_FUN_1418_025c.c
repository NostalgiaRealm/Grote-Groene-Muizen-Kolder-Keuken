
/* ==== FUN_1418_025c @ 1418:025c ==== 
 * signature: undefined __stdcall16far FUN_1418_025c(void)
 * body: 1418:025c-1418:0522;1418:0524-1418:0578
 */

int __stdcall16far
FUN_1418_025c(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined4 local_56;
  undefined4 local_52;
  undefined4 local_4e;
  undefined4 local_4a;
  undefined4 local_46;
  undefined4 local_42;
  undefined1 local_3e;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined4 local_38 [2];
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined2 local_8;
  int *local_6;
  
  *param_1 = 0;
  local_60 = FUN_1148_1962();
  local_5e = 0;
  local_5c = FUN_1148_1962();
  local_5a = FUN_1148_1962();
  local_58 = 0;
  local_56 = FUN_1148_1aae();
  local_52 = 0;
  FUN_1148_1962();
  local_4e = FUN_1148_1aae();
  FUN_1288_0b7e();
  pcVar3 = (code *)swi(0x3d);
  (*pcVar3)();
  lVar13 = FUN_1600_24a8();
  local_4a._2_2_ = (undefined2)((ulong)lVar13 >> 0x10);
  local_4a._0_2_ = (undefined2)lVar13;
  if (lVar13 == -0x7fff0000) {
    local_4a._2_2_ = 0xac44;
  }
  local_4a = FUN_1148_1aae((undefined2)local_4a,local_4a._2_2_);
  local_46 = 0;
  local_42 = 0;
  local_3e = 0xff;
  local_3d = 0x3c;
  local_3c = *(undefined4 *)((int)*(undefined4 *)*param_5 + 10);
  piVar4 = (int *)*param_5;
  iVar8 = ((int *)piVar4)[1];
  puVar6 = (undefined4 *)(*piVar4 + 0x10);
  puVar11 = local_38;
  for (iVar10 = 2; iVar10 != 0; iVar10 = iVar10 + -1) {
    puVar2 = puVar11;
    puVar11 = puVar11 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar11 = *(undefined2 *)puVar6;
  local_2e = 0;
  local_2a = 0;
  local_26 = 0;
  local_22 = *(undefined2 *)((int)*(undefined4 *)*param_5 + 0xe);
  local_20 = 0;
  local_1e = 0;
  local_1a = 0;
  local_16 = 0;
  local_6 = (int *)FUN_1148_1aae(*(undefined4 *)((int)*(undefined4 *)*param_4 + 8));
  FUN_1600_1d66(0x4e,&local_60,unaff_SS,0x10,0,0,0,*param_4);
  local_10 = FUN_1088_0204();
  if (local_10 == 0) {
    *param_1 = *param_4;
    *param_4 = 0;
    uVar15 = FUN_1148_1aae(local_4e);
    uVar5 = FUN_1148_1aae();
    uVar14 = CONCAT44(uVar5,local_6);
    uVar7 = FUN_1148_1962(local_22);
    FUN_1418_0000((int)*param_1,(int)((ulong)*param_1 >> 0x10),uVar7,uVar14,uVar15);
    if ((*param_3 != 0) && (*param_2 != 0)) {
      iVar8 = FUN_1148_1962();
      if (iVar8 != 0) {
        uVar7 = (undefined2)((ulong)*(undefined4 *)*param_3 >> 0x10);
        iVar8 = (int)*(undefined4 *)*param_3;
        local_c = *(int *)(iVar8 + 0x12);
        local_e = *(int *)(iVar8 + 0x14);
        local_a = FUN_1148_1962();
        local_8 = 0;
        puVar1 = (undefined4 *)*param_2;
        uVar7 = *(undefined2 *)((int)(undefined4 *)puVar1 + 2);
        piVar9 = (int *)((int)*puVar1 + 10);
        local_6 = (int *)CONCAT22((int)((ulong)*puVar1 >> 0x10),piVar9);
        if (0 < local_a) {
          iVar8 = 0;
          do {
            if (*piVar9 == local_c) {
              *(undefined4 *)((int)*(undefined4 *)*param_1 + 0x1a) = *(undefined4 *)(piVar9 + 1);
            }
            if (*piVar9 == local_e) {
              *(undefined4 *)((int)*(undefined4 *)*param_1 + 0x1e) = *(undefined4 *)(piVar9 + 1);
            }
            uVar12 = (undefined2)((ulong)*(undefined4 *)*param_1 >> 0x10);
            iVar10 = (int)*(undefined4 *)*param_1;
            if ((*(int *)(iVar10 + 0x1c) != 0 || *(int *)(iVar10 + 0x1a) != 0) &&
               (*(int *)(iVar10 + 0x20) != 0 || *(int *)(iVar10 + 0x1e) != 0)) break;
            piVar9 = (int *)(((byte)((char)piVar9[0x83] + 2) & 0xfe) + (int)(piVar9 + 0x83));
            iVar8 = iVar8 + 1;
          } while (iVar8 < local_a);
        }
      }
    }
  }
  if (*param_5 != 0) {
    FUN_1080_0e30(*param_5);
  }
  if (*param_4 != 0) {
    FUN_1080_0e30(*param_4);
  }
  if (*param_3 != 0) {
    FUN_1080_0e30(*param_3);
  }
  if (*param_2 != 0) {
    FUN_1080_0e30(*param_2);
  }
  return local_10;
}


