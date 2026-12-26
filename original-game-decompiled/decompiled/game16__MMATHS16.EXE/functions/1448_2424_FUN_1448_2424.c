
/* ==== FUN_1448_2424 @ 1448:2424 ==== 
 * signature: undefined __stdcall16far FUN_1448_2424(void)
 * body: 1448:2424-1448:247c;1448:247e-1448:2492;1448:2494-1448:24aa;1448:24ac-1448:24c0;1448:24c2-1448:24f6;1448:24f8-1448:2560;1448:2562-1448:2604;1448:2606-1448:2616;1448:2618-1448:2658;1448:265a-1448:26ee;1448:26f0-1448:2730;1448:2732-1448:2756;1448:2758-1448:2780;1448:2782-1448:27be;1448:27c0-1448:27d0;1448:27d2-1448:2812;1448:2814-1448:2852;1448:2854-1448:28b6
 */

undefined4 __stdcall16far
FUN_1448_2424(undefined4 param_1,long param_2,undefined4 param_3,undefined4 *param_4)

{
  ulong *puVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_20 [2];
  long local_18;
  ulong local_14;
  ulong local_10;
  uint local_a;
  undefined4 local_8;
  byte local_3;
  
  local_a = 0;
  local_8 = FUN_1448_195c(*param_4);
  if (param_3._2_2_ != 0) goto LAB_1448_246c;
  if ((uint)param_3 == 600) {
    if (param_2 != 0) {
      lVar2 = FUN_11f8_0fcc(&local_18,unaff_SS,param_1);
      local_a = (uint)((ulong)lVar2 >> 0x10);
      if (lVar2 == 0) {
        lVar2 = FUN_1448_1ba0(local_18,local_8);
      }
      goto LAB_1448_28a1;
    }
    lVar2 = FUN_1448_1c5e(&local_10,unaff_SS,local_8);
    goto LAB_1448_2506;
  }
  if ((uint)param_3 < 0x259) {
    if ((uint)param_3 == 100) {
      if (param_2 == 0) {
        uVar3 = FUN_1448_20f4(&local_10,unaff_SS,local_8);
        local_a = (uint)((ulong)uVar3 >> 0x10);
        uVar4 = FUN_1558_0246(local_10);
        FUN_11f8_1000(param_1,uVar4);
        lVar2 = CONCAT22(local_a,(int)uVar3);
        goto LAB_1448_28a1;
      }
      lVar2 = FUN_11f8_0fcc(&local_10,unaff_SS,param_1);
      local_a = (uint)((ulong)lVar2 >> 0x10);
      if (lVar2 != 0) goto LAB_1448_28a1;
      puVar1 = (ulong *)FUN_1558_020c();
      local_14 = *puVar1;
      puVar1 = &local_14;
LAB_1448_25a0:
      lVar2 = FUN_1448_216e(puVar1,unaff_SS,local_8);
      goto LAB_1448_28a1;
    }
    if ((uint)param_3 < 0x65) {
      if ((uint)param_3 == 0x58) {
        if (param_2 != 0) {
          lVar2 = FUN_11f8_0fcc(&local_18,unaff_SS,param_1);
          local_a = (uint)((ulong)lVar2 >> 0x10);
          if (lVar2 == 0) {
            lVar2 = FUN_1448_19ba(local_18,local_8);
          }
          goto LAB_1448_28a1;
        }
        lVar2 = FUN_1448_1a04(&local_10,unaff_SS,local_8);
LAB_1448_2506:
        local_a = (uint)((ulong)lVar2 >> 0x10);
        if (lVar2 != 0) goto LAB_1448_28a1;
        goto LAB_1448_2515;
      }
      if ((uint)param_3 != 99) goto LAB_1448_246c;
      if (param_2 != 0) {
        lVar2 = FUN_14f0_0320(&local_10,unaff_SS,param_1);
        local_a = (uint)((ulong)lVar2 >> 0x10);
        if (lVar2 == 0) {
          lVar2 = FUN_1448_2350(&local_10,unaff_SS,local_8);
        }
        goto LAB_1448_28a1;
      }
      lVar2 = FUN_1448_2308(&local_10,unaff_SS,local_8);
    }
    else {
      if ((uint)param_3 != 0xdc) {
        if ((uint)param_3 != 0x256) {
          if ((uint)param_3 == 599) {
            if (param_2 != 0) {
              lVar2 = FUN_11f8_0fcc(&local_18,unaff_SS,param_1);
              local_a = (uint)((ulong)lVar2 >> 0x10);
              if (lVar2 == 0) {
                lVar2 = FUN_1448_1afa(local_18,local_8);
              }
              goto LAB_1448_28a1;
            }
            lVar2 = FUN_1448_1b52(&local_3,unaff_SS,local_8);
            goto LAB_1448_2698;
          }
          goto LAB_1448_246c;
        }
        if (param_2 != 0) {
          lVar2 = FUN_11f8_0fcc(&local_18,unaff_SS,param_1);
          local_a = (uint)((ulong)lVar2 >> 0x10);
          if (lVar2 == 0) {
            lVar2 = FUN_1448_1a50(local_18,local_8);
          }
          goto LAB_1448_28a1;
        }
        lVar2 = FUN_1448_1a9c(&local_10,unaff_SS,local_8);
        goto LAB_1448_2506;
      }
      if (param_2 != 0) {
        lVar2 = FUN_14f0_0320(&local_10,unaff_SS,param_1);
        local_a = (uint)((ulong)lVar2 >> 0x10);
        if (lVar2 == 0) {
          lVar2 = FUN_1448_23de(&local_10,unaff_SS,local_8);
        }
        goto LAB_1448_28a1;
      }
      lVar2 = FUN_1448_2398(&local_10,unaff_SS,local_8);
    }
LAB_1448_288a:
    local_a = (uint)((ulong)lVar2 >> 0x10);
    if (lVar2 == 0) {
      FUN_14f0_049c(param_1,&local_10,unaff_SS);
      lVar2 = (ulong)local_a << 0x10;
    }
  }
  else {
    if ((uint)param_3 != 0x25b) {
      if ((uint)param_3 < 0x25c) {
        if ((uint)param_3 != 0x259) {
          if ((uint)param_3 == 0x25a) {
            if (param_2 == 0) {
              lVar2 = FUN_1448_1e02(&local_10,unaff_SS,local_8);
              local_a = (uint)((ulong)lVar2 >> 0x10);
              if (lVar2 == 0) {
                FUN_14f0_0354(param_1,local_10);
                lVar2 = (ulong)local_a << 0x10;
              }
            }
            else {
              FUN_14f0_009e(local_20,unaff_SS,param_1);
              FUN_1448_1d90(local_20[0],local_8);
              lVar2 = (ulong)local_a << 0x10;
            }
            goto LAB_1448_28a1;
          }
LAB_1448_246c:
          lVar2 = FUN_14f0_0020(param_3,0x800407d5);
          goto LAB_1448_28a1;
        }
        if (param_2 != 0) {
          lVar2 = FUN_11f8_0fcc(&local_18,unaff_SS,param_1);
          local_a = (uint)((ulong)lVar2 >> 0x10);
          if (lVar2 == 0) {
            lVar2 = FUN_1448_1cbc(local_18,local_8);
          }
          goto LAB_1448_28a1;
        }
        lVar2 = FUN_1448_1d2a(&local_10,unaff_SS,local_8);
      }
      else if ((uint)param_3 == 0x25c) {
        if (param_2 != 0) {
          lVar2 = FUN_11f8_0fcc(&local_18,unaff_SS,param_1);
          local_a = (uint)((ulong)lVar2 >> 0x10);
          if (lVar2 == 0) {
            lVar2 = FUN_1448_202e(local_18,local_8);
          }
          goto LAB_1448_28a1;
        }
        lVar2 = FUN_1448_20a8(&local_10,unaff_SS,local_8);
      }
      else {
        if ((uint)param_3 != 0x25d) {
          if ((uint)param_3 == 0x296) {
            if (param_2 == 0) {
              lVar2 = FUN_1448_20f4(&local_10,unaff_SS,local_8);
              goto LAB_1448_288a;
            }
            lVar2 = FUN_14f0_0320(&local_10,unaff_SS,param_1);
            if (lVar2 != 0) goto LAB_1448_28a1;
            puVar1 = &local_10;
            local_a = 0;
            goto LAB_1448_25a0;
          }
          goto LAB_1448_246c;
        }
        if (param_2 != 0) {
          lVar2 = FUN_11f8_0fcc(&local_18,unaff_SS,param_1);
          local_a = (uint)((ulong)lVar2 >> 0x10);
          if (lVar2 == 0) {
            lVar2 = FUN_1448_1f16(local_18,local_8);
          }
          goto LAB_1448_28a1;
        }
        lVar2 = FUN_1448_1fce(&local_10,unaff_SS,local_8);
      }
      goto LAB_1448_2506;
    }
    if (param_2 != 0) {
      lVar2 = FUN_11f8_0fcc(&local_18,unaff_SS,param_1);
      local_a = (uint)((ulong)lVar2 >> 0x10);
      if (lVar2 == 0) {
        lVar2 = FUN_1448_1e60(local_18 != 0,0,local_8);
      }
      goto LAB_1448_28a1;
    }
    lVar2 = FUN_1448_1ec8(&local_3,unaff_SS,local_8);
LAB_1448_2698:
    if (lVar2 != 0) goto LAB_1448_28a1;
    local_10 = (ulong)local_3;
    local_a = 0;
LAB_1448_2515:
    lVar2 = FUN_11f8_1000(param_1,local_10);
  }
LAB_1448_28a1:
  local_a = (uint)((ulong)lVar2 >> 0x10);
  FUN_1448_1980(*param_4);
  return CONCAT22(local_a,(int)lVar2);
}


