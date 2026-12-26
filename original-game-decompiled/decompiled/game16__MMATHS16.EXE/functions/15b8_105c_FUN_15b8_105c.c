
/* ==== FUN_15b8_105c @ 15b8:105c ==== 
 * signature: undefined __stdcall16far FUN_15b8_105c(void)
 * body: 15b8:105c-15b8:107e;15b8:1080-15b8:10ac;15b8:10ae-15b8:123a
 */

long __stdcall16far
FUN_15b8_105c(undefined2 param_1,undefined2 param_2,code *param_3,int param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 unaff_SS;
  long lVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined4 local_22;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined4 local_a;
  int local_4;
  
  uVar11 = 0x1610;
  local_c = (undefined2)((ulong)param_5 >> 0x10);
  iVar6 = (int)param_5;
  if (*(char *)(iVar6 + 0x2a) == '\0') {
    lVar8 = -0x7ffbffec;
  }
  else {
    *(undefined1 *)(iVar6 + 0x2a) = 0;
    puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 8) + 0x48);
    lVar8 = (*(code *)*puVar1)();
    local_a._2_2_ = (uint)((ulong)lVar8 >> 0x10);
    uVar4 = local_a._2_2_ | (uint)lVar8;
    if (uVar4 == 0) {
      FUN_15b8_21a8(iVar6,local_c,uVar11);
      uVar2 = FUN_1600_794a(iVar6,local_c);
      lVar8 = CONCAT22(uVar4,uVar2);
      uVar2 = uVar4 | uVar2;
      if (uVar2 == 0) {
        local_a._2_2_ = uVar4;
        uVar4 = FUN_1600_7a98(iVar6,local_c);
        lVar8 = CONCAT22(uVar2,uVar4);
        uVar4 = uVar2 | uVar4;
        if (uVar4 == 0) {
          local_1c = 0;
          local_1e = 0;
          local_18 = 0;
          local_1a = 0;
          local_14 = local_c;
          local_16 = iVar6;
          local_a._2_2_ = uVar2;
          if (*(int *)(iVar6 + 0x26) != 0 || *(int *)(iVar6 + 0x24) != 0) {
            iVar3 = FUN_15c0_066e(*(undefined2 *)(iVar6 + 0x10),*(undefined2 *)(iVar6 + 0x12),0x7b60
                                  ,0x1600,&local_1e);
            local_a._2_2_ = uVar4;
            if (uVar4 != 0 || iVar3 != 0) {
              return CONCAT22(uVar4,iVar3);
            }
          }
          iVar5 = 0;
          iVar3 = FUN_15c0_066e(*(undefined2 *)(iVar6 + 0x10),*(undefined2 *)(iVar6 + 0x12),0x7b8a,
                                0x1600,&local_1e);
          lVar8 = CONCAT22(iVar5,iVar3);
          if (iVar5 == 0 && iVar3 == 0) {
            puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 8) + 0x50);
            local_a._2_2_ = iVar5;
            (*(code *)*puVar1)(0x15c0,*(undefined2 *)(iVar6 + 8),*(undefined2 *)(iVar6 + 10));
            uVar10 = local_a;
            if (param_4 != 0 || param_3 != (code *)0x0) {
              puVar7 = (undefined4 *)*(int *)(iVar6 + 0x1c);
              local_4 = *(int *)(iVar6 + 0x1e);
              if (local_4 != 0 || puVar7 != (undefined4 *)0x0) {
                do {
                  local_e = iVar6;
                  iVar6 = local_4;
                  local_22 = (undefined4 *)CONCAT22(local_4,puVar7);
                  puVar1 = (undefined2 *)((int)*puVar7 + 0x4c);
                  puVar9 = (undefined4 *)(*(code *)*puVar1)(0x15c0,puVar7,local_4);
                  local_10 = (int)((ulong)puVar9 >> 0x10);
                  puVar1 = (undefined2 *)((int)*local_22 + 0x44);
                  uVar10 = (*(code *)*puVar1)(0x15c0,puVar7,iVar6,param_1,param_2);
                  lVar8 = (*param_3)(0x15c0,uVar10);
                  if (lVar8 != 0) {
                    return lVar8;
                  }
                  local_4 = local_10;
                  local_a = 0;
                  uVar10 = 0;
                  iVar6 = local_e;
                  puVar7 = (undefined4 *)puVar9;
                } while (local_10 != 0 || (undefined4 *)puVar9 != (undefined4 *)0x0);
              }
            }
            *(undefined1 *)(iVar6 + 0x28) = 1;
            if (*(int *)(iVar6 + 0x26) != 0 || *(int *)(iVar6 + 0x24) != 0) {
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x24) + 0x20);
              local_a = uVar10;
              (*(code *)*puVar1)(0x15c0,*(undefined2 *)(iVar6 + 0x24),*(undefined2 *)(iVar6 + 0x26))
              ;
              puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar6 + 0x24) + 8);
              (*(code *)*puVar1)(0x15c0,*(undefined2 *)(iVar6 + 0x24),*(undefined2 *)(iVar6 + 0x26))
              ;
              *(undefined2 *)(iVar6 + 0x26) = 0;
              *(undefined2 *)(iVar6 + 0x24) = 0;
            }
            lVar8 = 0;
          }
        }
      }
    }
  }
  return lVar8;
}


