
/* ==== FUN_1288_0f84 @ 1288:0f84 ==== 
 * signature: undefined __stdcall16far FUN_1288_0f84(void)
 * body: 1288:0f84-1288:0fd2;1288:0fd4-1288:102c;1288:102e-1288:108c;1288:108e-1288:11da;1288:11dc-1288:1278
 */

int __stdcall16far FUN_1288_0f84(undefined2 param_1,undefined4 param_2,long param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  long *plVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  long lVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  undefined2 local_26;
  undefined2 local_24;
  undefined4 local_22;
  int local_18;
  long local_16;
  int local_12;
  undefined4 local_10;
  int local_c;
  ulong local_a;
  int local_4;
  
  local_4 = 1;
  local_c = -1;
  local_10 = 0;
  uVar9 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  iVar7 = (int)DAT_1610_2a68;
  iVar4 = local_4;
  if (*(uint *)(iVar7 + 4) <= param_4) goto LAB_1288_123b;
  iVar2 = param_4 * 0xee + iVar7;
  iVar3 = iVar2 + 6;
  local_10 = CONCAT22(uVar9,iVar3);
  if ((*(int *)(iVar7 + 0x788) != 0) && (*(long *)(iVar2 + 0xc0) == 0)) {
    iVar4 = 7;
    goto LAB_1288_123b;
  }
  if (param_3 == 0) goto LAB_1288_123b;
  FUN_1210_005c(iVar3,uVar9);
  *(undefined2 *)((int)local_10 + 4) = 1;
  local_c = FUN_1290_0536(0,(int)param_3,(int)((ulong)param_3 >> 0x10));
  if (local_c == -1) {
    iVar4 = 5;
    goto LAB_1288_123b;
  }
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = FUN_1288_0c50((int)local_10 + 0xe6,&local_16,unaff_SS,&local_26,unaff_SS,(int)param_2,
                        uVar9,local_c);
  if (iVar4 == 0) {
    iVar4 = FUN_1438_00dc((int)local_10 + 0xe6,&local_16,unaff_SS,&local_26,unaff_SS,(int)param_2,
                          uVar9,local_c);
    if (iVar4 != 0) {
      iVar7 = 1;
      goto LAB_1288_1056;
    }
  }
  else {
    iVar7 = 0;
LAB_1288_1056:
    iVar4 = local_4;
    if ((local_16 == 0) ||
       (local_12 = iVar7, lVar10 = FUN_1290_0550(1,0,0,local_c), iVar4 = local_4, lVar10 == -1))
    goto LAB_1288_123b;
    iVar4 = FUN_1210_0196(&local_26,unaff_SS);
    if (iVar4 != 0) {
      local_a = FUN_1068_082c(2,0x1e,0);
      if (local_a == 0) {
LAB_1288_10a8:
        iVar4 = 4;
      }
      else {
        puVar11 = (undefined4 *)FUN_1010_0446(0,0,local_a);
        local_4 = (int)((ulong)puVar11 >> 0x10);
        puVar5 = (undefined4 *)puVar11;
        *puVar11 = 0;
        puVar5[1] = 0;
        *(undefined2 *)(puVar5 + 2) = local_26;
        *(undefined2 *)((int)puVar5 + 10) = local_24;
        puVar5[3] = local_22;
        *(int *)(puVar5 + 4) = local_18;
        *(undefined4 *)((int)puVar5 + 0x12) = 0;
        *(undefined4 *)((int)puVar5 + 0x16) = 0;
        *(undefined4 *)((int)puVar5 + 0x1a) = 0;
        FUN_1010_0474(0,0,(int)local_a,(int)(local_a >> 0x10));
        *(ulong *)((int)local_10 + 0x62) = local_a;
        if (*(int *)((int)DAT_1610_2a68 + 0x788) == 0) {
          uVar12 = FUN_1288_0f16(*(undefined2 *)(puVar5 + 4),*(undefined2 *)((int)puVar5 + 10),
                                 (int)puVar5[3],(int)((ulong)puVar5[3] >> 0x10));
          iVar4 = FUN_1288_127a(param_4,uVar12);
          if (iVar4 == 0) goto LAB_1288_10a8;
        }
        if (*(int *)((int)DAT_1610_2a68 + 0x78e) != 0) {
          plVar6 = (long *)((int)local_10 + 0x66);
          local_4 = local_10._2_2_;
          local_a = local_a & 0xffff;
          uVar8 = 0;
          do {
            plVar6[-0xb] = 0;
            lVar1 = plVar6[0x16];
            *plVar6 = lVar1;
            if (lVar1 == 0) goto LAB_1288_10a8;
            uVar12 = FUN_1010_0446(0,0,(int)*plVar6,(int)((ulong)*plVar6 >> 0x10));
            *(int *)(plVar6 + 10) = (int)uVar12;
            *(undefined2 *)((int)plVar6 + 0x2a) = (int)((ulong)uVar12 >> 0x10);
            plVar6 = plVar6 + 1;
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)((int)DAT_1610_2a68 + 0x78e));
        }
        iVar4 = (int)local_10;
        if ((local_12 == 0) &&
           ((*(long *)((int)local_10 + 0xe6) == 0 || (*(long *)((int)local_10 + 0xe6) == 0x6f6f6e)))
           ) {
          *(undefined2 *)((int)local_10 + 0xb6) = 1;
        }
        else {
          *(undefined2 *)((int)local_10 + 0xb6) = 0;
        }
        *(uint *)((int)local_10 + 0xb8) = local_18 + 7U >> 3;
        *(undefined2 *)((int)local_10 + 0x2a) = 0;
        *(int *)((int)local_10 + 0x2c) = local_c;
        *(long *)((int)local_10 + 0x2e) = lVar10;
        *(long *)((int)local_10 + 0x32) = local_16;
        *(long *)((int)local_10 + 0x36) = local_16;
        *(undefined2 *)((int)local_10 + 0x28) = param_1;
        FUN_1210_1636((int)*(undefined4 *)((int)local_10 + 0xba),
                      (int)((ulong)*(undefined4 *)((int)local_10 + 0xba) >> 0x10),(int)local_10,
                      local_10._2_2_);
        local_10 = CONCAT22(local_10._2_2_,iVar4);
        iVar4 = 0;
      }
      goto LAB_1288_123b;
    }
  }
  iVar4 = 2;
LAB_1288_123b:
  if (iVar4 != 0) {
    if (local_c != -1) {
      FUN_10f8_20e6(local_c);
    }
    if (local_10 != 0) {
      FUN_1210_005c((int)local_10,(int)((ulong)local_10 >> 0x10));
    }
    if (*(int *)((int)DAT_1610_2a68 + 0x788) == 0) {
      FUN_10f0_0e7a(param_4);
    }
  }
  return iVar4;
}


