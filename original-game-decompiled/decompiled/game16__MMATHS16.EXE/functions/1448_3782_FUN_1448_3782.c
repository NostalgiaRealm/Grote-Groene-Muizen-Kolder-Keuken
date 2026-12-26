
/* ==== FUN_1448_3782 @ 1448:3782 ==== 
 * signature: undefined __stdcall16far FUN_1448_3782(void)
 * body: 1448:3782-1448:37d2;1448:37d4-1448:37ea;1448:37ec-1448:3804;1448:3806-1448:381a;1448:381c-1448:3854;1448:3856-1448:38b4;1448:38b6-1448:38dc;1448:38de-1448:396e;1448:3970-1448:39b8;1448:39ba-1448:39ee;1448:39f0-1448:3a04;1448:3a06-1448:3a4e;1448:3a50-1448:3a84;1448:3a86-1448:3ae8;1448:3aea-1448:3b46;1448:3b48-1448:3b90;1448:3b92-1448:3bc4;1448:3bc6-1448:3c04
 */

undefined4 __stdcall16far
FUN_1448_3782(undefined4 param_1,long param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5)

{
  undefined2 unaff_SS;
  long lVar1;
  undefined1 local_1c [8];
  undefined4 local_14;
  ulong local_10;
  uint local_a;
  undefined4 local_8;
  byte local_3;
  
  local_8 = FUN_1448_195c(*param_5);
  if (param_3._2_2_ != 0) goto LAB_1448_37c2;
  if ((uint)param_3 == 0x14c) {
    if (param_2 != 0) {
      lVar1 = FUN_11f8_0fcc(&local_14,unaff_SS,param_1);
      local_a = (uint)((ulong)lVar1 >> 0x10);
      if (lVar1 == 0) {
        lVar1 = FUN_1448_336e(local_14,param_4,local_8);
      }
      goto LAB_1448_3bef;
    }
    lVar1 = FUN_1448_33f8(&local_3,unaff_SS,param_4,local_8);
    goto LAB_1448_38c8;
  }
  if (0x14c < (uint)param_3) {
    if ((uint)param_3 == 0x1d2) {
      if (param_2 != 0) {
        lVar1 = FUN_11f8_0fcc(&local_14,unaff_SS,param_1);
        local_a = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_1448_3626(local_14,param_4,local_8);
        }
        goto LAB_1448_3bef;
      }
      lVar1 = FUN_1448_3716(&local_10,unaff_SS,param_4,local_8);
    }
    else {
      if ((uint)param_3 < 0x1d3) {
        if ((uint)param_3 == 0x16d) {
          if (param_2 != 0) {
            lVar1 = FUN_14f0_02b8(local_1c,unaff_SS,param_1);
            local_a = (uint)((ulong)lVar1 >> 0x10);
            if (lVar1 == 0) {
              lVar1 = FUN_1448_2e36(local_1c,unaff_SS,param_4,local_8);
            }
            goto LAB_1448_3bef;
          }
          lVar1 = FUN_1448_2ee6(local_1c,unaff_SS,param_4,local_8);
        }
        else {
          if ((uint)param_3 != 0x186) goto LAB_1448_37c2;
          if (param_2 != 0) {
            lVar1 = FUN_14f0_02b8(local_1c,unaff_SS,param_1);
            local_a = (uint)((ulong)lVar1 >> 0x10);
            if (lVar1 == 0) {
              lVar1 = FUN_1448_2f5e(local_1c,unaff_SS,param_4,local_8);
            }
            goto LAB_1448_3bef;
          }
          lVar1 = FUN_1448_2fcc(local_1c,unaff_SS,param_4,local_8);
        }
        local_a = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          FUN_14f0_046c(param_1,local_1c,unaff_SS);
          lVar1 = (ulong)local_a << 0x10;
        }
        goto LAB_1448_3bef;
      }
      if ((uint)param_3 != 0x1d3) {
        if ((uint)param_3 == 0x1d4) goto LAB_1448_39ba;
        if ((uint)param_3 == 0x1f5) {
          if (param_2 != 0) {
            lVar1 = FUN_14f0_0320(&local_10,unaff_SS,param_1);
            local_a = (uint)((ulong)lVar1 >> 0x10);
            if (lVar1 == 0) {
              lVar1 = FUN_1448_2c80(&local_10,unaff_SS,param_4,local_8);
            }
            goto LAB_1448_3bef;
          }
          lVar1 = FUN_1448_2d16(&local_10,unaff_SS,param_4,local_8);
          goto LAB_1448_3bd8;
        }
        goto LAB_1448_37c2;
      }
      if (param_2 != 0) {
        lVar1 = FUN_11f8_0fcc(&local_14,unaff_SS,param_1);
        local_a = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_1448_3044(local_14,param_4,local_8);
        }
        goto LAB_1448_3bef;
      }
      lVar1 = FUN_1448_30c8(&local_10,unaff_SS,param_4,local_8);
    }
    goto LAB_1448_3868;
  }
  if ((uint)param_3 == 0x67) {
    if (param_2 != 0) {
      lVar1 = FUN_11f8_0fcc(&local_14,unaff_SS,param_1);
      local_a = (uint)((ulong)lVar1 >> 0x10);
      if (lVar1 == 0) {
        lVar1 = FUN_1448_3456(local_14,param_4,local_8);
      }
      goto LAB_1448_3bef;
    }
    lVar1 = FUN_1448_34e0(&local_3,unaff_SS,param_4,local_8);
LAB_1448_38c8:
    if (lVar1 != 0) goto LAB_1448_3bef;
    local_10 = (ulong)local_3;
    local_a = 0;
  }
  else {
    if ((uint)param_3 < 0x68) {
      if ((uint)param_3 == 0x4d) {
        if (param_2 != 0) {
          lVar1 = FUN_11f8_0fcc(&local_14,unaff_SS,param_1);
          local_a = (uint)((ulong)lVar1 >> 0x10);
          if (lVar1 == 0) {
            lVar1 = FUN_1448_328c(local_14,param_4,local_8);
          }
          goto LAB_1448_3bef;
        }
        lVar1 = FUN_1448_3310(&local_10,unaff_SS,param_4,local_8);
        goto LAB_1448_3868;
      }
      if ((uint)param_3 != 0x66) goto LAB_1448_37c2;
      if (param_2 != 0) {
        lVar1 = FUN_11f8_0fcc(&local_14,unaff_SS,param_1);
        local_a = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_1448_353e(local_14,param_4,local_8);
        }
        goto LAB_1448_3bef;
      }
      lVar1 = FUN_1448_35c8(&local_3,unaff_SS,param_4,local_8);
      goto LAB_1448_38c8;
    }
    if ((uint)param_3 == 0xdc) {
LAB_1448_39ba:
      if (param_2 != 0) {
        lVar1 = FUN_14f0_0320(&local_10,unaff_SS,param_1);
        local_a = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_1448_2d76(&local_10,unaff_SS,param_4,local_8);
        }
        goto LAB_1448_3bef;
      }
      lVar1 = FUN_1448_2dd6(&local_10,unaff_SS,param_4,local_8);
LAB_1448_3bd8:
      local_a = (uint)((ulong)lVar1 >> 0x10);
      if (lVar1 == 0) {
        FUN_14f0_049c(param_1,&local_10,unaff_SS);
        lVar1 = (ulong)local_a << 0x10;
      }
      goto LAB_1448_3bef;
    }
    if (0xdc < (uint)param_3) {
LAB_1448_37c2:
      lVar1 = FUN_14f0_0020(param_3,0x800407d5);
      goto LAB_1448_3bef;
    }
    if ((char)param_3 == 'm') {
      if (param_2 != 0) {
        lVar1 = FUN_11f8_0fcc(&local_14,unaff_SS,param_1);
        local_a = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_1448_3128(local_14,param_4,local_8);
        }
        goto LAB_1448_3bef;
      }
      lVar1 = FUN_1448_317c(&local_10,unaff_SS,param_4,local_8);
    }
    else {
      if ((char)param_3 != 'n') goto LAB_1448_37c2;
      if (param_2 != 0) {
        lVar1 = FUN_11f8_0fcc(&local_14,unaff_SS,param_1);
        local_a = (uint)((ulong)lVar1 >> 0x10);
        if (lVar1 == 0) {
          lVar1 = FUN_1448_31da(local_14,param_4,local_8);
        }
        goto LAB_1448_3bef;
      }
      lVar1 = FUN_1448_322e(&local_10,unaff_SS,param_4,local_8);
    }
LAB_1448_3868:
    local_a = (uint)((ulong)lVar1 >> 0x10);
    if (lVar1 != 0) goto LAB_1448_3bef;
  }
  lVar1 = FUN_11f8_1000(param_1,local_10);
LAB_1448_3bef:
  local_a = (uint)((ulong)lVar1 >> 0x10);
  FUN_1448_1980(*param_5);
  return CONCAT22(local_a,(int)lVar1);
}


