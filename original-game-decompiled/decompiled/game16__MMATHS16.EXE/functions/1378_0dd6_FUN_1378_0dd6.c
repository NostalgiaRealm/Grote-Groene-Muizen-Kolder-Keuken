
/* ==== FUN_1378_0dd6 @ 1378:0dd6 ==== 
 * signature: undefined __stdcall16far FUN_1378_0dd6(void)
 * body: 1378:0dd6-1378:1241
 */

void __stdcall16far
FUN_1378_0dd6(int param_1,undefined4 *param_2,int param_3,long *param_4,int param_5,long param_6,
             undefined4 param_7)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  long *plVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long *plVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  long lVar13;
  long local_2c;
  undefined4 local_28;
  undefined1 local_24 [4];
  int local_20;
  int local_1e;
  long local_1c;
  long *local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_e;
  undefined4 local_a;
  long *local_6;
  int local_4;
  
  if ((param_5 != 0 || param_4 != (long *)0x0) && (*param_4 != 0)) {
    local_4 = *(int *)((int)*param_4 + 0x42);
    uVar12 = (undefined2)((ulong)param_7 >> 0x10);
    if (local_4 == 0) {
      if ((*(long *)((int)*param_4 + 0x3e) != 0) &&
         (*(long *)*(undefined4 *)((int)*param_4 + 0x3e) != 0)) {
        FUN_10a0_03e6(1,param_4,param_5);
        FUN_10a0_01d2();
        FUN_1160_001c(&local_28,unaff_SS,local_24,unaff_SS,param_4,param_5);
        if (param_1 != 0) {
          FUN_10a8_0cea();
        }
        if ((*(int *)((int)*param_4 + 0x3c) < 0) || (32000 < *(int *)((int)*param_4 + 0x3c))) {
          uVar2 = *(undefined4 *)((int)*param_4 + 0x3e);
          FUN_10c0_0324(32000,0,(int)uVar2,(int)((ulong)uVar2 >> 0x10));
          *(undefined2 *)((int)*param_4 + 0x3c) = 32000;
        }
        if ((*(int *)((int)*param_4 + 0x20) < 0) ||
           (uVar11 = (undefined2)((ulong)*param_4 >> 0x10), iVar9 = (int)*param_4,
           *(int *)(iVar9 + 0x3c) < *(int *)(iVar9 + 0x20))) {
          uVar11 = (undefined2)((ulong)*param_4 >> 0x10);
          iVar9 = (int)*param_4;
          *(undefined2 *)(iVar9 + 0x20) = *(undefined2 *)(iVar9 + 0x3c);
        }
        if ((*(int *)((int)*param_4 + 0x22) < 0) ||
           (uVar11 = (undefined2)((ulong)*param_4 >> 0x10), iVar9 = (int)*param_4,
           *(int *)(iVar9 + 0x3c) < *(int *)(iVar9 + 0x22))) {
          uVar11 = (undefined2)((ulong)*param_4 >> 0x10);
          iVar9 = (int)*param_4;
          *(undefined2 *)(iVar9 + 0x22) = *(undefined2 *)(iVar9 + 0x3c);
        }
        uVar11 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar9 = (int)*param_4;
        uVar7 = *(uint *)(iVar9 + 0x20);
        local_a = (long)(int)uVar7;
        uVar1 = *(uint *)(iVar9 + 0x22);
        local_e = (long)(int)uVar1;
        uVar8 = (uVar7 - uVar1) + (uint)param_6;
        iVar4 = ((((int)uVar7 >> 0xf) - ((int)uVar1 >> 0xf)) - (uint)(uVar7 < uVar1)) +
                param_6._2_2_ + (uint)CARRY2(uVar7 - uVar1,(uint)param_6);
        local_14 = CONCAT22(iVar4,uVar8);
        uVar7 = *(uint *)(iVar9 + 0x3c);
        local_2c = (long)(int)uVar7;
        iVar9 = iVar4 + ((int)uVar7 >> 0xf) + (uint)CARRY2(uVar8,uVar7);
        if ((-1 < iVar9) && ((0 < iVar9 || (32000 < uVar8 + uVar7)))) {
          local_14 = 32000 - local_2c;
          param_6 = (local_14 - local_a) + local_e;
        }
        if (0 < local_14) {
          uVar2 = *(undefined4 *)((int)*param_4 + 0x3e);
          FUN_10c0_0324(local_2c + local_14,(int)uVar2,(int)((ulong)uVar2 >> 0x10));
        }
        uVar11 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar4 = (int)*param_4;
        piVar3 = (int *)*(undefined4 *)(iVar4 + 0x3e);
        iVar9 = *piVar3;
        local_4 = ((int *)piVar3)[1];
        FUN_1088_057a(*(int *)(iVar4 + 0x3c) - local_e,iVar9 + (int)local_a + (uint)param_6,local_4,
                      iVar9 + (uint)local_e,local_4);
        FUN_1088_057a(param_6,iVar9 + (int)local_a,local_4,(int)param_7,uVar12);
        piVar3 = (int *)((int)*param_4 + 0x3c);
        *piVar3 = *piVar3 + (int)local_14;
        if (local_14 < 0) {
          uVar12 = (undefined2)((ulong)*param_4 >> 0x10);
          iVar9 = (int)*param_4;
          uVar2 = *(undefined4 *)(iVar9 + 0x3e);
          iVar9 = *(int *)(iVar9 + 0x3c);
          FUN_10c0_0324(iVar9,iVar9 >> 0xf,(int)uVar2,(int)((ulong)uVar2 >> 0x10));
        }
        local_1c = FUN_1090_0a3a(param_4,param_5);
        if (local_1c != 0) {
          local_10 = 1;
          local_18 = (long *)0x0;
          if (param_3 != 0 || param_2 != (undefined4 *)0x0) {
            local_10 = 0;
            piVar5 = (int *)(int *)*param_2;
            plVar6 = (long *)(piVar5 + 1);
            local_18 = (long *)CONCAT22((int)((ulong)*param_2 >> 0x10),plVar6);
            iVar9 = *piVar5;
            if (0 < iVar9) {
              local_10 = 0;
              plVar10 = plVar6;
              do {
                local_6 = plVar6;
                if (param_6 <= *plVar10) break;
                plVar10 = plVar10 + 5;
                local_10 = local_10 + 1;
              } while (local_10 < iVar9);
            }
          }
          if (local_e != local_a) {
            uVar7 = (uint)local_a;
            FUN_1160_0a54((uint)local_e - uVar7,
                          (local_e._2_2_ - local_a._2_2_) - (uint)((uint)local_e < uVar7),
                          (uint)local_e,local_e._2_2_,uVar7,local_a._2_2_,local_1c,param_4,param_5);
          }
          if (0 < param_6) {
            FUN_1160_07c2(local_18,1,(uint)param_6,(int)((ulong)param_6 >> 0x10),local_10,local_a,
                          local_1c,param_4,param_5);
          }
        }
        FUN_1378_2328((int)local_14,(int)((ulong)local_14 >> 0x10),local_e,(int)local_a,
                      (int)((ulong)local_a >> 0x10),local_24._0_2_,local_24._2_2_);
        uVar11 = (undefined2)((ulong)local_a >> 0x10);
        uVar12 = (undefined2)((ulong)local_e >> 0x10);
        if (param_1 == 0) {
          FUN_1150_1048((int)local_e,uVar12,(int)local_a,uVar11,local_28,local_24._0_2_,
                        local_24._2_2_,param_4,param_5);
        }
        else {
          FUN_10a8_056e(1,(int)local_e,uVar12,(int)local_a,uVar11,local_28,local_24._0_2_,
                        local_24._2_2_,param_4,param_5);
        }
        FUN_1158_0894(&local_28,unaff_SS,local_24,unaff_SS);
        *(undefined2 *)((int)*param_4 + 0x38) = 0;
        *(undefined4 *)((int)*param_4 + 0x34) = 0;
        uVar12 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar9 = (int)*param_4;
        *(int *)(iVar9 + 0x22) = *(int *)(iVar9 + 0x20) + (uint)param_6;
        if (param_1 != 0) {
          FUN_10a8_0cea();
        }
        FUN_10a0_01d2();
        FUN_10a0_03e6(0,param_4,param_5);
      }
    }
    else {
      lVar13 = FUN_1138_03fa((param_6 >> 1) + param_6 + 1);
      local_6 = (long *)((ulong)lVar13 >> 0x10);
      iVar9 = (int)lVar13;
      if (lVar13 != 0) {
        iVar4 = FUN_1088_0756(*DAT_1610_07f2 & 1,(uint)param_6,lVar13,(int)param_7,uVar12);
        *(undefined1 *)(iVar4 + iVar9) = 0;
        FUN_1358_0624();
        SENDMESSAGE(0x1358,iVar9,local_6,0,0x412);
        local_20 = iVar4 + local_1e;
        SENDMESSAGE((uint *)&UINT_1610_1740,local_1e,local_20,1,0x401);
        FUN_1138_005a(iVar9,local_6);
        FUN_1378_009c();
        return;
      }
    }
  }
  return;
}


