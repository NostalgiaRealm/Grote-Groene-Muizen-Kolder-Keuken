
/* ==== FUN_1078_19ca @ 1078:19ca ==== 
 * signature: undefined __stdcall16far FUN_1078_19ca(void)
 * body: 1078:19ca-1078:1bd8;1078:1bda-1078:1ce2
 */

int __stdcall16far FUN_1078_19ca(ulong param_1,uint param_2,int param_3,undefined2 *param_4)

{
  uint *puVar1;
  long lVar2;
  ulong uVar3;
  uint uVar4;
  undefined2 uVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  ulong in_EDX;
  undefined2 *puVar11;
  undefined2 unaff_SS;
  bool bVar12;
  long local_22;
  ulong local_1e;
  int local_1a;
  uint local_18;
  char local_15;
  char local_14;
  char local_13;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 *local_6;
  uint local_4;
  
  local_4 = (uint)((ulong)param_4 >> 0x10);
  puVar11 = (undefined2 *)param_4;
  if ((*(byte *)(puVar11 + 0x95) & 4) != 0) {
    FUN_1390_071c(puVar11,local_4);
  }
  local_1a = FUN_1078_1cfa(&local_22,unaff_SS,param_4);
  local_a = local_22 - *(long *)(puVar11 + 1);
  if ((local_1a == 0) && ((long)local_a < (long)param_1)) {
    param_1 = local_a;
  }
  if ((*(long *)(puVar11 + 0x10) < 1) || (local_1a = FUN_11c0_005a(param_4), local_1a == 0)) {
    local_13 = (puVar11[0x95] & 1) == 0;
    local_15 = '\x01' - ((puVar11[0x95] & 2) == 0);
    local_18 = (uint)!(bool)local_13 | -(uint)(local_15 != '\0') & 2;
    local_6 = puVar11;
    uVar3 = param_1;
    while (param_1 = uVar3, 0 < (long)uVar3) {
      local_14 = '\0';
      iVar10 = (int)in_EDX;
      lVar6 = local_12;
      if (local_13 != '\0') {
        lVar6 = *(long *)(puVar11 + 1) - *(long *)(puVar11 + 0xc);
        local_12._2_2_ = (int)((ulong)lVar6 >> 0x10);
        iVar8 = puVar11[0xe] - (uint)lVar6;
        param_1._2_2_ = (puVar11[0xf] - local_12._2_2_) - (uint)((uint)puVar11[0xe] < (uint)lVar6);
        local_a = CONCAT22(param_1._2_2_,iVar8);
        iVar10 = local_12._2_2_;
        if (((-1 < lVar6) && (-1 < param_1._2_2_)) && ((0 < param_1._2_2_ || (iVar8 != 0)))) {
          uVar7 = local_a;
          if ((long)uVar3 < (long)local_a) {
            uVar7 = uVar3 & 0xffff;
            param_1._2_2_ = (int)(uVar3 >> 0x10);
          }
          local_e = CONCAT22(param_1._2_2_,(int)uVar7);
          lVar2 = CONCAT22(param_1._2_2_,(int)uVar7);
          local_12 = lVar6;
          FUN_1120_0d42();
          *(long *)(puVar11 + 1) = *(long *)(puVar11 + 1) + lVar2;
          param_1 = uVar3 - lVar2;
          if ((long)param_1 < 1) break;
          bVar12 = CARRY2((uint)local_e,param_2);
          param_2 = (uint)local_e + param_2;
          iVar10 = (local_e._2_2_ + (uint)bVar12) * 0x1000 + param_3;
          uVar3 = param_1;
          param_3 = iVar10;
          lVar6 = local_12;
        }
      }
      local_12 = lVar6;
      param_1 = uVar3;
      if (local_1a != 0) break;
      if (local_15 != '\0') {
        lVar6 = *(long *)(puVar11 + 1) / 0x200 << 9;
        iVar10 = (int)((*(long *)(puVar11 + 1) / 0x200 & 0x7fffffU) >> 7);
        uVar4 = (uint)lVar6;
        uVar9 = puVar11[1] - uVar4;
        iVar8 = ((puVar11[2] - (int)((ulong)lVar6 >> 0x10)) - (uint)((uint)puVar11[1] < uVar4)) +
                param_1._2_2_ + (uint)CARRY2(uVar9,(uint)param_1);
        if (((int)puVar11[0xb] <= iVar8) &&
           (((int)puVar11[0xb] < iVar8 || ((uint)puVar11[10] < uVar9 + (uint)param_1)))) {
          local_13 = '\0';
        }
      }
      if ((*(long *)(puVar11 + 10) < (long)param_1) || (local_13 == '\0')) {
        local_e = CONCAT22(param_3,param_2);
        local_a = *(ulong *)(puVar11 + 1);
        local_1e = param_1;
        local_14 = '\x01';
      }
      else {
        uVar5 = FUN_1010_0446(0,0,*(undefined4 *)(puVar11 + 6));
        local_e = CONCAT22(iVar10,uVar5);
        local_1e = *(ulong *)(puVar11 + 10);
        local_a = *(long *)(puVar11 + 1) / 0x200 << 9;
        *(ulong *)(puVar11 + 0xc) = local_a;
      }
      if (DAT_1610_0b36 != '\0') {
        FUN_1450_37be(puVar11 + 0x12,local_4);
      }
      in_EDX = (ulong)local_4;
      local_1a = FUN_10b0_13a2(local_18,&local_1e,unaff_SS,local_e,(int)local_a,
                               (int)(local_a >> 0x10),*puVar11,puVar11 + 0x96,local_4);
      if (local_14 != '\0') {
        uVar4 = (uint)param_1;
        iVar10 = param_1._2_2_;
        if (local_15 == '\0') {
          param_1 = param_1 - local_1e;
          *(ulong *)(puVar11 + 1) = *(long *)(puVar11 + 1) + local_1e;
        }
        else {
LAB_1078_1cba:
          puVar1 = puVar11 + 1;
          uVar9 = *puVar1;
          *puVar1 = *puVar1 + uVar4;
          puVar11[2] = puVar11[2] + iVar10 + (uint)CARRY2(uVar9,uVar4);
          *(byte *)(puVar11 + 0x95) = *(byte *)(puVar11 + 0x95) | 4;
        }
        break;
      }
      if (local_15 != '\0') {
        puVar11[0x98] = param_2;
        puVar11[0x99] = param_3;
        *(ulong *)(puVar11 + 0x9a) = param_1;
        puVar11[0x9c] = puVar11[1] - puVar11[0xc];
        uVar4 = puVar11[10];
        iVar10 = puVar11[0xb];
        goto LAB_1078_1cba;
      }
      *(ulong *)(puVar11 + 0xe) = local_1e;
      FUN_1010_0474(0,0,*(undefined4 *)(puVar11 + 6));
      uVar3 = param_1;
    }
  }
  if ((local_1a == -0x27) && ((long)param_1 < 1)) {
    local_1a = 0;
  }
  return local_1a;
}


