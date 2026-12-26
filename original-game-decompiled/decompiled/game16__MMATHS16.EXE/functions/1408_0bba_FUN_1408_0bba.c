
/* ==== FUN_1408_0bba @ 1408:0bba ==== 
 * signature: undefined __stdcall16far FUN_1408_0bba(void)
 * body: 1408:0bba-1408:0d4e;1408:0d50-1408:0e4c
 */

/* WARNING: Removing unreachable block (ram,0x14080e09) */

void __stdcall16far FUN_1408_0bba(int *param_1)

{
  undefined2 uVar1;
  undefined2 extraout_DX;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 uVar9;
  undefined1 local_17a;
  undefined1 local_179 [261];
  undefined1 local_74 [64];
  undefined1 local_34 [34];
  undefined4 local_12;
  long local_e;
  undefined2 local_8;
  
  local_8 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar2 = (int)*(undefined4 *)param_1;
  *(undefined4 *)(iVar2 + 0x28) = 0;
  *(undefined2 *)(iVar2 + 0x2e) = 0;
  *(undefined2 *)(iVar2 + 0x2c) = 0;
  if (*(char *)(iVar2 + 0xe) == '\x0f') {
    *(undefined2 *)(iVar2 + 0x38) = 0;
  }
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar3 = (int *)param_1;
  DAT_1610_2d6a = FUN_1078_1d74(4,0,&local_12,unaff_SS,*(undefined4 *)(piVar3 + 5));
  if (DAT_1610_2d6a == 0) {
    local_12 = FUN_1148_1aae(local_12);
    DAT_1610_2d6a = FUN_1078_1d74(local_12,local_34,unaff_SS,*(undefined4 *)(piVar3 + 5));
    if (DAT_1610_2d6a != 0) goto LAB_1408_0e3b;
    local_34[(int)local_12] = 0;
    lVar8 = FUN_1450_196e(iVar2 + 0x20,local_8,local_34,unaff_SS);
    if (lVar8 == 0) {
      FUN_1408_019c(iVar2,local_8);
      uVar7 = extraout_DX;
      uVar1 = FUN_1450_39ec();
      lVar8 = FUN_1450_28a2(*param_1 + 0x24,piVar3[1],*param_1 + 0x18,piVar3[1],
                            *(undefined4 *)(iVar2 + 0x20),uVar1,uVar7);
    }
    if (lVar8 != 0) {
      *(undefined4 *)((int)*(undefined4 *)param_1 + 0x18) = 0;
      *(undefined4 *)((int)*(undefined4 *)param_1 + 0x24) = 0;
    }
    if (*(long *)((int)*(undefined4 *)param_1 + 0x18) != 0) {
      FUN_1448_46e8(*(undefined4 *)(piVar3 + 2));
      uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
      iVar4 = (int)*(undefined4 *)param_1;
      FUN_1450_2e46(*(undefined4 *)(iVar4 + 0x1c),*(undefined4 *)(iVar4 + 0x18));
    }
    DAT_1610_2d6a = FUN_1078_1d74(4,0,&local_e,unaff_SS,*(undefined4 *)(piVar3 + 5));
    if (DAT_1610_2d6a == 0) {
      local_e = FUN_1148_1aae(local_e);
      if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == 0) {
        if (*(long *)(iVar2 + 0x28) != 0) {
          FUN_1068_0546();
        }
        if (local_e != 0) {
          uVar9 = FUN_1068_082c();
          iVar4 = (int)((ulong)uVar9 >> 0x10);
          *(undefined2 *)(iVar2 + 0x28) = (int)uVar9;
          *(int *)(iVar2 + 0x2a) = iVar4;
          if (iVar4 != 0 || *(int *)(iVar2 + 0x28) != 0) {
            uVar9 = FUN_1010_0446(0,*(undefined4 *)(iVar2 + 0x28));
            DAT_1610_2d6a =
                 FUN_1078_1d74((int)local_e,(int)((ulong)local_e >> 0x10),uVar9,
                               *(undefined4 *)(piVar3 + 5));
            FUN_1010_0474(0,*(undefined4 *)(iVar2 + 0x28));
            if (DAT_1610_2d6a != 0) {
              FUN_1068_0546();
            }
          }
        }
      }
      else if (local_e != 0) {
        DAT_1610_2d6a =
             FUN_1450_30a4(local_e,0xffff,0xffff,*(undefined4 *)(piVar3 + 5),
                           *(undefined4 *)((int)*(undefined4 *)param_1 + 0x18));
      }
    }
  }
  if (*(long *)((int)*(undefined4 *)param_1 + 0x18) == 0) {
    puVar5 = local_74;
    lVar8 = FUN_11e0_0e4a(0x40,0,puVar5,unaff_SS,10,iVar2,local_8);
    if (lVar8 < 1) {
      puVar5 = local_34;
    }
    FUN_14b0_0452(&local_17a,unaff_SS,0,*(undefined4 *)(piVar3 + 2));
    FUN_1450_1790(puVar5,unaff_SS,local_179,unaff_SS,3);
  }
LAB_1408_0e3b:
  *(undefined4 *)(iVar2 + 0x14) = 0;
  return;
}


