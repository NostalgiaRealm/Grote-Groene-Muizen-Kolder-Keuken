
/* ==== FUN_1000_17b0 @ 1000:17b0 ==== 
 * signature: undefined __cdecl16near FUN_1000_17b0(void)
 * body: 1000:17b0-1000:1bb1
 */

/* WARNING: Type propagation algorithm not settling */

undefined2 __cdecl16near
FUN_1000_17b0(uint param_1,uint param_2,int *param_3,undefined2 param_4,int param_5,
             undefined2 param_6,undefined4 param_7,undefined2 *param_8,uint *param_9)

{
  undefined2 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined2 *puVar10;
  uint local_2ec [286];
  undefined4 uStack_b0;
  undefined2 local_ac [32];
  uint local_6c [17];
  uint local_4a [17];
  undefined2 *local_28;
  undefined2 local_26;
  uint local_24;
  undefined2 local_22;
  uint local_20;
  int local_1e;
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  int local_14;
  int local_12;
  uint *local_10;
  uint local_c;
  uint local_a;
  undefined2 *local_8;
  undefined2 uVar11;
  
  local_10 = (uint *)param_3;
  FUN_1000_07ac(local_4a);
  uVar7 = param_1;
  do {
    local_4a[*local_10] = local_4a[*local_10] + 1;
    local_10 = local_10 + 1;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  if (local_4a[0] == param_1) {
    *param_9 = 0;
    ((undefined2 *)param_8)[1] = 0;
    *param_8 = 0;
  }
  else {
    local_18 = *param_9;
    for (uVar7 = 1; (uVar7 < 0x11 && (local_4a[uVar7] == 0)); uVar7 = uVar7 + 1) {
    }
    local_1c = uVar7;
    if (local_18 < uVar7) {
      local_18 = uVar7;
    }
    for (local_c = 0x10; (local_c != 0 && (local_4a[local_c] == 0)); local_c = local_c - 1) {
    }
    local_20 = local_c;
    if (local_c < local_18) {
      local_18 = local_c;
    }
    *param_9 = local_18;
    local_a._0_1_ = (byte)uVar7;
    local_1e = 1 << ((byte)local_a & 0x1f);
    for (; uVar7 < local_c; uVar7 = uVar7 + 1) {
      if ((int)(local_1e - local_4a[uVar7]) < 0) {
        return 0xfffd;
      }
      local_1e = (local_1e - local_4a[uVar7]) * 2;
    }
    iVar6 = local_1e - local_4a[local_c];
    if (iVar6 < 0) {
      return 0xfffd;
    }
    local_4a[local_c] = local_4a[local_c] + iVar6;
    puVar8 = local_4a;
    local_6c[1] = 0;
    local_1e = iVar6;
    uVar7 = 0;
    puVar5 = local_6c + 2;
    while( true ) {
      puVar8 = puVar8 + 1;
      local_c = local_c - 1;
      if (local_c == 0) break;
      uVar7 = uVar7 + *puVar8;
      *puVar5 = uVar7;
      puVar5 = puVar5 + 1;
    }
    uVar7 = 0;
    do {
      iVar6 = *param_3;
      if (iVar6 != 0) {
        local_2ec[local_6c[iVar6]] = uVar7;
        local_6c[iVar6] = local_6c[iVar6] + 1;
      }
      uVar7 = uVar7 + 1;
      param_3 = param_3 + 1;
    } while (uVar7 < param_1);
    local_8 = (undefined2 *)0x0;
    uVar11 = 0;
    local_ac[1] = 0;
    local_ac[0] = 0;
    local_14 = -1;
    local_12 = -local_18;
    local_10 = local_2ec;
    local_16 = 0;
    local_6c[0] = 0;
    local_c = 0;
    for (; (int)local_1c <= (int)local_20; local_1c = local_1c + 1) {
      local_1a = local_4a[local_1c];
      while (uVar7 = local_1a, local_1a = local_1a - 1, uVar7 != 0) {
        while ((int)(local_12 + local_18) < (int)local_1c) {
          local_14 = local_14 + 1;
          local_12 = local_12 + local_18;
          uVar7 = local_18;
          if ((int)(local_20 - local_12) <= (int)local_18) {
            uVar7 = local_20 - local_12;
          }
          local_a = local_1c - local_12;
          uVar3 = 1 << ((byte)local_a & 0x1f);
          if (local_1a + 1 < uVar3) {
            puVar8 = local_4a + local_1c;
            iVar6 = uVar3 - (local_1a + 1);
            while (local_a = local_a + 1, local_a < uVar7) {
              puVar8 = puVar8 + 1;
              if ((uint)(iVar6 * 2) <= *puVar8) break;
              iVar6 = iVar6 * 2 - *puVar8;
            }
          }
          local_16 = 1 << ((byte)local_a & 0x1f);
          puVar10 = (undefined2 *)FUN_1000_0941((local_16 + 1) * 8);
          iVar6 = local_14;
          uVar11 = (undefined2)((ulong)puVar10 >> 0x10);
          if (puVar10 == (undefined2 *)0x0) {
            if (local_14 != 0) {
              FUN_1000_1bb2(local_ac[0],local_ac[1]);
            }
            return 0xfffe;
          }
          local_8 = (undefined2 *)puVar10 + 4;
          *param_8 = local_8;
          ((undefined2 *)param_8)[1] = uVar11;
          DAT_1008_0420 = DAT_1008_0420 + local_16 + 1;
          ((undefined2 *)puVar10)[1] = 0;
          *puVar10 = 0;
          local_ac[local_14 * 2] = local_8;
          local_ac[iVar6 * 2 + 1] = uVar11;
          param_8 = puVar10;
          if (local_14 != 0) {
            local_6c[local_14] = local_c;
            local_28 = local_8;
            local_26 = uVar11;
            local_22 = CONCAT11((byte)local_a + 0x10,(char)local_18);
            uVar9 = (undefined2)((ulong)(&uStack_b0)[local_14] >> 0x10);
            puVar1 = (undefined2 *)
                     ((local_c >> ((char)local_12 - (char)local_18 & 0x1fU)) * 8 +
                     (int)(&uStack_b0)[local_14]);
            *puVar1 = local_8;
            puVar1[1] = uVar11;
            puVar1[2] = local_24;
            puVar1[3] = local_22;
          }
        }
        bVar4 = (byte)local_12;
        if (local_10 < local_2ec + param_1) {
          if (*local_10 < param_2) {
            local_24 = *local_10;
            if (*local_10 < 0x100) {
              uVar2 = 0x10;
            }
            else {
              uVar2 = 0xf;
            }
          }
          else {
            iVar6 = (*local_10 - param_2) * 2;
            local_24 = *(uint *)(iVar6 + param_5);
            uVar2 = *(undefined1 *)((int)param_7 + iVar6);
          }
          local_22 = CONCAT11(uVar2,(char)local_1c - bVar4);
          local_10 = local_10 + 1;
        }
        else {
          local_22 = CONCAT11(0xff,(char)local_1c - bVar4);
        }
        for (local_a = local_c >> (bVar4 & 0x1f); local_a < local_16;
            local_a = local_a + (1 << ((char)local_1c - bVar4 & 0x1f))) {
          puVar1 = local_8 + local_a * 4;
          *puVar1 = local_28;
          puVar1[1] = local_26;
          puVar1[2] = local_24;
          puVar1[3] = local_22;
        }
        uVar7 = 1 << ((char)local_1c - 1U & 0x1f);
        while ((local_c & uVar7) != 0) {
          local_c = local_c ^ uVar7;
          uVar7 = uVar7 >> 1;
        }
        local_c = local_c ^ uVar7;
        for (; ((1 << ((byte)local_12 & 0x1f)) - 1U & local_c) != local_6c[local_14];
            local_14 = local_14 + -1) {
          local_12 = local_12 - local_18;
        }
      }
    }
    if ((local_20 != 1) && (local_1e != 0)) {
      return 0xffff;
    }
  }
  return 0;
}


