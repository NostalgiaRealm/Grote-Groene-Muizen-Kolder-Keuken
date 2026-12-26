
/* ==== FUN_1000_215a @ 1000:215a ==== 
 * signature: undefined __cdecl16near FUN_1000_215a(void)
 * body: 1000:215a-1000:2518
 */

int __cdecl16near FUN_1000_215a(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  uint local_29a [316];
  uint local_22;
  uint local_20;
  uint local_1e;
  int local_1c;
  undefined2 uStack_1a;
  int local_18;
  undefined2 local_16;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  undefined2 local_e;
  int local_c;
  undefined2 local_a;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  local_14 = DAT_1008_0432;
  local_12 = DAT_1008_0434;
  local_a = DAT_1008_0422;
  FUN_1000_251a(5,&local_14);
  uVar4 = (local_14 & 0x1f) + 0x101;
  FUN_1000_256c(5,&local_14);
  FUN_1000_251a(5,&local_14);
  uVar2 = (local_14 & 0x1f) + 1;
  FUN_1000_256c(5,&local_14);
  FUN_1000_251a(4,&local_14);
  local_4 = (local_14 & 0xf) + 4;
  FUN_1000_256c(4,&local_14);
  uVar5 = local_4;
  if ((uVar4 < 0x11f) && (uVar2 < 0x1f)) {
    local_6 = 0;
    local_22 = uVar2;
    local_1e = uVar4;
    for (uVar3 = 0; uVar3 < uVar5; uVar3 = uVar3 + 1) {
      FUN_1000_251a(3,&local_14);
      local_29a[*(int *)(uVar3 * 2 + 0x1c)] = local_14 & 7;
      FUN_1000_256c(3,&local_14);
    }
    for (; uVar3 < 0x13; uVar3 = uVar3 + 1) {
      local_29a[*(int *)(uVar3 * 2 + 0x1c)] = 0;
    }
    local_c = 7;
    iVar1 = FUN_1000_17b0(0x13,0x13,local_29a);
    if (iVar1 == 0) {
      local_10 = local_22 + local_1e;
      local_20 = *(uint *)(local_c * 2 + 0x136);
      uVar5 = 0;
      local_8 = 0;
      while (uVar2 = local_1e, uVar5 < local_10) {
        FUN_1000_251a(local_c,&local_14);
        iVar1 = (local_14 & local_20) * 8 + local_18;
        _local_1c = CONCAT22(local_16,iVar1);
        FUN_1000_256c(*(undefined1 *)(iVar1 + 6),&local_14);
        uVar4 = local_10;
        uVar2 = *(uint *)((int)_local_1c + 4);
        if (uVar2 < 0x10) {
          local_29a[uVar5] = uVar2;
          uVar5 = uVar5 + 1;
          local_8 = uVar2;
        }
        else if (uVar2 == 0x10) {
          FUN_1000_251a(2,&local_14);
          iVar1 = (local_14 & 3) + 3;
          FUN_1000_256c(2,&local_14);
          uVar2 = local_8;
          if (local_10 < uVar5 + iVar1) goto LAB_1000_2512;
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            local_29a[uVar5] = uVar2;
            uVar5 = uVar5 + 1;
          }
        }
        else {
          local_4 = uVar5;
          if (uVar2 == 0x11) {
            FUN_1000_251a(3,&local_14);
            iVar1 = (local_14 & 7) + 3;
            FUN_1000_256c(3,&local_14);
            uVar5 = local_4;
            if (uVar4 < local_4 + iVar1) goto LAB_1000_2512;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              local_29a[uVar5] = 0;
              uVar5 = uVar5 + 1;
            }
          }
          else {
            FUN_1000_251a(7,&local_14);
            iVar1 = (local_14 & 0x7f) + 0xb;
            FUN_1000_256c(7,&local_14);
            uVar5 = local_4;
            if (uVar4 < local_4 + iVar1) goto LAB_1000_2512;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              local_29a[uVar5] = 0;
              uVar5 = uVar5 + 1;
            }
          }
          local_8 = 0;
        }
      }
      FUN_1000_1bb2(local_18,local_16);
      local_c = DAT_1008_0158;
      DAT_1008_0432 = local_14;
      DAT_1008_0434 = local_12;
      DAT_1008_0422 = local_a;
      iVar1 = FUN_1000_17b0(uVar2,0x101,local_29a);
      if (iVar1 == 0) {
        local_e = DAT_1008_015a;
        local_4 = FUN_1000_17b0(local_22,0,local_29a + uVar2);
        if (local_4 != 0) {
          FUN_1000_1bb2(local_18,local_16);
          if (local_4 != -1) {
            return local_4;
          }
          FUN_1000_1bb2(local_1c,uStack_1a);
          return local_4;
        }
        iVar1 = FUN_1000_1bf0(local_18,local_16,local_c,local_1c,uStack_1a,local_e);
        if (iVar1 == 0) {
          FUN_1000_1bb2(local_18,local_16);
          FUN_1000_1bb2(local_1c,uStack_1a);
          return 0;
        }
        goto LAB_1000_2512;
      }
    }
    if (iVar1 == -1) {
      FUN_1000_1bb2(local_18,local_16);
    }
  }
  else {
LAB_1000_2512:
    iVar1 = -1;
  }
  return iVar1;
}


