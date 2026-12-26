
/* ==== FUN_1270_0624 @ 1270:0624 ==== 
 * signature: undefined __stdcall16far FUN_1270_0624(void)
 * body: 1270:0624-1270:08ee;1270:08f0-1270:0902;1270:0904-1270:0992;1270:0994-1270:0adf
 */

undefined2 __stdcall16far FUN_1270_0624(int param_1,undefined2 param_2,int param_3)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined2 in_DX;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  uint uVar11;
  undefined2 uVar12;
  uint *puVar13;
  undefined2 unaff_SS;
  long local_45c;
  undefined1 local_454 [1024];
  undefined4 local_54;
  int local_50;
  int local_4e [2];
  int local_4a;
  undefined4 local_46;
  undefined4 local_42;
  undefined4 local_3e;
  undefined4 local_3a;
  undefined4 local_36;
  undefined4 local_32;
  undefined4 local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  undefined2 local_22;
  undefined2 local_20;
  uint local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  undefined4 local_16;
  uint local_12;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined4 uStack_a;
  int local_6;
  uint local_4;
  
  if (param_3 != 0) {
    FUN_1268_034e(4,0);
  }
  iVar4 = FUN_1248_0c94();
  if (iVar4 < 1) {
    puVar9 = (undefined4 *)
             FUN_1270_03c6(local_454,unaff_SS,&local_20,unaff_SS,&local_1e,unaff_SS,&local_22,
                           unaff_SS,iVar4,param_3 == 0);
    local_26 = (undefined4 *)CONCAT22(in_DX,puVar9);
  }
  else {
    local_26 = (undefined4 *)0x0;
    local_50 = iVar4;
    FUN_1268_032c(local_4e,unaff_SS);
    local_20 = 1;
  }
  FUN_1268_032c(&local_2e,unaff_SS);
  FUN_1268_032c(&local_36,unaff_SS);
  FUN_10b0_0a6a();
  uVar10 = (undefined2)((ulong)DAT_1610_2944 >> 0x10);
  iVar8 = (int)DAT_1610_2944;
  if ((*(long *)(iVar8 + 0x68) == 0) || (*(long *)((int)*(undefined4 *)(iVar8 + 0x68) + 0x20) == 0))
  {
    local_16 = (code *)&UNK_1248_11d2;
  }
  else {
    local_16 = (code *)*(undefined4 *)((int)*(undefined4 *)(iVar8 + 0x68) + 0x20);
  }
  local_3e = local_2e;
  local_3a = local_2a;
  local_46 = local_36;
  local_42 = local_32;
  local_18 = FUN_1248_0c94();
  if (local_18 == 0x40) {
    uVar11 = (uint)((ulong)DAT_1610_2944 >> 0x10);
    iVar8 = (int)DAT_1610_2944;
    if (*(int *)(iVar8 + 6) < 0) {
      puVar9 = (undefined4 *)(iVar8 + 2);
      local_4 = uVar11;
      if ((*(byte *)(iVar8 + 7) & 0xc0) == 0xc0) {
        puVar2 = (undefined2 *)*puVar9;
        puVar9 = (undefined4 *)*puVar2;
        local_4 = ((undefined2 *)puVar2)[1];
      }
      if ((*(int *)(puVar9 + 1) < 0) && (8 < *(int *)(puVar9 + 8))) {
        local_18 = 0;
      }
    }
  }
  if (param_1 != 0) {
    iVar8 = FUN_1248_0c94();
    local_4 = iVar8 - 2;
    if (local_4 != 0) {
      FUN_1268_034e(local_4,0);
    }
  }
  if (iVar4 < 1) {
    uVar11 = *(uint *)((int)*local_26 + 4);
    local_4 = uVar11 & 0x3fff;
    if (param_3 == 0) {
      uVar5 = local_4;
      if (local_1e != 8) {
        uVar5 = (uVar11 << 3) / local_1e;
      }
    }
    else {
      uVar5 = (uint)(((ulong)uVar11 & 0xffff3fff) / (ulong)(local_1e >> 3));
    }
    uVar10 = (undefined2)((ulong)*local_26 >> 0x10);
    iVar4 = (int)*local_26;
    local_10 = *(int *)(iVar4 + 10) - *(int *)(iVar4 + 6);
    uVar11 = (uint)((long)local_10 * (long)(int)uVar5);
    iVar4 = ((int)((ulong)((long)local_10 * (long)(int)uVar5) >> 0x10) * 2 +
            (uint)CARRY2(uVar11,uVar11)) * 2 + (uint)CARRY2(uVar11 * 2,uVar11 * 2);
    lVar6 = CONCAT22(iVar4,local_1a);
    uStack_a = CONCAT22(iVar4,uVar11 * 4);
    uVar7 = 0x4000 - uVar5;
    iVar8 = ((-(uint)(0x4000 < uVar5) - ((int)uVar5 >> 0xf)) * 2 + (uint)CARRY2(uVar7,uVar7)) * 2 +
            (uint)CARRY2(uVar7 * 2,uVar7 * 2);
    local_6 = local_10;
    if ((iVar8 <= iVar4) && ((iVar8 < iVar4 || (uVar5 * -4 < uVar11 * 4)))) {
      local_6 = (int)(0x4000 / (long)(int)uVar5) + -1;
      local_45c = (long)local_6;
      uStack_a = (long)local_6 * (long)(int)uVar5 * 4;
      lVar6 = (local_45c * ((int)local_32 - (int)local_36)) / (long)((int)local_2a - (int)local_2e);
      local_2a = CONCAT22(local_2a._2_2_,local_6 + (int)local_2e);
      iVar4 = (int)lVar6 + (int)local_36;
      local_32 = CONCAT22(local_32._2_2_,iVar4);
      if (((int)local_3a <= local_6 + (int)local_2e) || ((int)local_42 <= iVar4)) {
        local_2a = CONCAT22(local_2a._2_2_,(int)local_3a);
        local_32 = CONCAT22(local_32._2_2_,(int)local_42);
      }
    }
    uVar10 = (undefined2)((ulong)lVar6 >> 0x10);
    local_1a = (int)lVar6;
    uVar12 = 0x1078;
    iVar8 = FUN_1078_0e9c(uStack_a,2);
    if (iVar8 == 0) {
      uVar12 = 0x1008;
      FUN_1008_0fb2(0x905e,0x1608,1);
    }
    puVar13 = (uint *)&UINT_1610_1740;
    local_c = GLOBALLOCK(uVar12,iVar8);
    uStack_a._2_2_ = 0;
    local_e = 0;
    uStack_a._0_2_ = uVar10;
    uVar10 = uStack_a._2_2_;
    if (0 < local_10) {
      uVar10 = 0;
      iVar4 = local_6;
      local_1c = iVar8;
      local_12 = uVar5;
      do {
        if (local_10 < local_e + iVar4) {
          iVar4 = local_10 - local_e;
        }
        if (param_3 == 0) {
          if (local_1e == 8) {
            puVar13 = (uint *)0x1248;
            uVar10 = FUN_1248_1102();
          }
          else {
            puVar13 = (uint *)0x1330;
            uVar10 = FUN_1330_11dc(param_2,local_1e,uVar10,CONCAT22((undefined2)uStack_a,local_c),
                                   iVar4,local_4,local_454,unaff_SS);
          }
        }
        else if (local_1e == 0x20) {
          puVar13 = (uint *)0x1330;
          uVar10 = FUN_1330_10cc(uVar10,CONCAT22((undefined2)uStack_a,local_c),iVar4,local_4,
                                 local_20,local_22);
        }
        else if (local_1e == 0x10) {
          puVar13 = (uint *)0x1330;
          uVar10 = FUN_1330_0fb8(uVar10,CONCAT22((undefined2)uStack_a,local_c),iVar4,local_4,
                                 local_20,local_22);
        }
        *(undefined2 *)((int)*local_26 + 0x10) = 1;
        *(undefined2 *)((int)*local_26 + 0x22) = 4;
        *(undefined2 *)((int)*local_26 + 0x24) = 8;
        *(undefined2 *)((int)*local_26 + 0x1e) = 0x10;
        *(undefined2 *)((int)*local_26 + 0x20) = 0x20;
        *(int *)((int)*local_26 + 4) = (uVar5 | 0xe000) << 2;
        *(ulong *)*local_26 = CONCAT22((undefined2)uStack_a,local_c);
        if ((int)local_2e <= (int)local_2a) {
          if ((int)local_36 <= (int)local_32) {
            (*(code *)local_16)(puVar13,0,local_18,&local_36);
          }
        }
        local_2e = CONCAT22(local_2e._2_2_,(int)local_2a);
        local_36 = CONCAT22(local_36._2_2_,(int)local_32);
        piVar1 = (int *)((int)*local_26 + 6);
        *piVar1 = *piVar1 + iVar4;
        if (((int)local_3a <= (int)local_2a + iVar4) ||
           (iVar8 = (int)local_32 + local_1a, iVar3 = (int)local_2a + iVar4,
           (int)local_42 <= (int)local_32 + local_1a)) {
          iVar8 = (int)local_42;
          iVar3 = (int)local_3a;
        }
        local_2a = CONCAT22(local_2a._2_2_,iVar3);
        local_32 = CONCAT22(local_32._2_2_,iVar8);
        local_e = local_e + iVar4;
        iVar8 = local_1c;
      } while (local_e < local_10);
    }
  }
  else {
    local_10 = local_4a - local_4e[0];
    uVar10 = (undefined2)((ulong)((long)local_10 * (long)iVar4) >> 0x10);
    uVar12 = 0x1078;
    iVar8 = FUN_1078_0e9c((long)local_10 * (long)iVar4,2);
    if (iVar8 == 0) {
      uVar12 = 0x1008;
      FUN_1008_0fb2(0x905e,0x1608,1);
    }
    local_c = GLOBALLOCK(uVar12,iVar8,local_10,iVar4,param_2);
    puVar13 = (uint *)0x1330;
    uStack_a._0_2_ = uVar10;
    uStack_a._2_2_ = FUN_1330_1466();
    local_54 = CONCAT22((undefined2)uStack_a,local_c);
    (*(code *)local_16)(0x1330,0,local_18,&local_36);
    uVar10 = uStack_a._2_2_;
  }
  uStack_a._2_2_ = uVar10;
  GLOBALUNLOCK(puVar13,iVar8);
  FUN_10c0_079a(iVar8);
  if (local_26 != (undefined4 *)0x0) {
    FUN_1080_09e4((undefined4 *)local_26,(int)((ulong)local_26 >> 0x10));
  }
  return uStack_a._2_2_;
}


