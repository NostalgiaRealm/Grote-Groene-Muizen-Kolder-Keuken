
/* ==== FUN_10c0_0b14 @ 10c0:0b14 ==== 
 * signature: undefined __stdcall16far FUN_10c0_0b14(void)
 * body: 10c0:0b14-10c0:0b38;10c0:0b3a-10c0:0b4a;10c0:0b4c-10c0:0b5c;10c0:0b5e-10c0:0b6c;10c0:0b6e-10c0:0b86;10c0:0b88-10c0:0b96;10c0:0b98-10c0:0bae;10c0:0bb0-10c0:0bbc;10c0:0bbe-10c0:0be0;10c0:0be2-10c0:0bec;10c0:0bee-10c0:0c12;10c0:0c14-10c0:0c50;10c0:0c52-10c0:0c60;10c0:0c62-10c0:0c7c;10c0:0c7e-10c0:0cb4;10c0:0cb6-10c0:0d2c;10c0:0d2e-10c0:0db6;10c0:0db8-10c0:0e0a;10c0:0e0c-10c0:0e9a;10c0:0e9c-10c0:0f9e;10c0:0fa0-10c0:102d;10c0:1030-10c0:1042;10c0:1044-10c0:1056;10c0:1058-10c0:1066;10c0:1068-10c0:1076;10c0:1078-10c0:108a;10c0:108c-10c0:10a4;10c0:10a6-10c0:10bd
 */

undefined2 __stdcall16far
FUN_10c0_0b14(byte *param_1,undefined4 param_2,undefined2 param_3,uint param_4,uint param_5,
             char param_6)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int local_8;
  
  uVar6 = (undefined2)param_2;
  uVar7 = (undefined2)((ulong)param_2 >> 0x10);
  if (0x5343 < param_5) {
    if (param_5 < 0x5751) {
      if (0x574f < param_5) {
        bVar5 = param_4 == 0x5246;
        goto LAB_10c0_0b45;
      }
      if (param_5 < 0x5371) {
        if (param_5 < 0x5370) {
          if (param_5 == 0x5354) {
            if (param_4 != 0x5854) {
              return 0;
            }
            FUN_1160_150a(uVar6,uVar7,(byte *)param_1,param_1._2_2_,param_6);
            return 1;
          }
          if (param_5 != 0x5359) {
            if (param_4 != 0x7264 || param_5 + 0xac91 != (uint)(param_4 < 0x7264)) {
              return 0;
            }
            FUN_11b0_0dc2(uVar6,uVar7,(byte *)param_1,param_1._2_2_,param_6);
            return 1;
          }
          if (param_4 != 0x5554) {
            return 0;
          }
          FUN_1258_0b1c(uVar6,uVar7,(byte *)param_1,param_1._2_2_,param_6);
          return 1;
        }
        bVar5 = param_4 == 0x7423;
        goto LAB_10c0_0b45;
      }
      if (param_5 == 0x5464) {
        if (param_4 != 0x7461) {
          return 0;
        }
        FUN_1600_5cda(uVar6,uVar7,(byte *)param_1,param_1._2_2_,param_6);
        return 1;
      }
      if (param_5 != 0x5474) {
        if (param_5 != 0x5657) {
          return 0;
        }
        if (param_4 == 0x464d) {
          FUN_1600_4396(uVar6,uVar7,(byte *)param_1,param_1._2_2_,CONCAT11(0x46,param_6));
          return 1;
        }
        if (param_4 < 0x464e) {
          if (param_4 == 0x4143) {
            return 1;
          }
          if (param_4 == 0x4346) {
            FUN_11b0_0c0c(uVar6,uVar7,param_6,(byte *)param_1,param_1._2_2_);
            return 1;
          }
          if (param_4 == 0x4349) {
            return 1;
          }
          if (param_4 == 0x4352) {
            return 1;
          }
          if (param_4 == 0x4649) {
            FUN_11b0_0b1a(uVar6,uVar7,(byte *)param_1,param_1._2_2_,param_6);
            return 1;
          }
          return 0;
        }
        if (param_4 == 0x4c42) {
          FUN_11d8_0406(uVar6,uVar7,(byte *)param_1,param_1._2_2_,param_6);
          return 1;
        }
        if (param_4 == 0x5343) {
          return 1;
        }
        if (param_4 == 0x544c) {
          FUN_14b0_0c3a(uVar6,uVar7,(byte *)param_1,param_1._2_2_);
          return 1;
        }
        if (param_4 != 0x7463) {
          if (param_4 == 0x746b) {
            FUN_11f8_0eea(uVar6,uVar7,(byte *)param_1,param_1._2_2_,param_6);
            return 1;
          }
          return 0;
        }
        goto LAB_10c0_1068;
      }
    }
    else {
      if (0x7363 < param_5) {
        if (param_5 == 0x736e) {
          if (param_4 != 0x6420) {
            return 0;
          }
          FUN_1210_15e2(uVar6,uVar7,(byte *)param_1,param_1._2_2_,param_6);
          return 1;
        }
        if (param_5 == 0x7469) {
          if (param_4 == 0x6c65) {
            return 1;
          }
          bVar5 = param_4 == 0x6c6c;
          goto LAB_10c0_0b45;
        }
        if (param_4 != 0x7273 || param_5 + 0x899b != (uint)(param_4 < 0x7273)) {
          return 0;
        }
        param_1._0_2_ = (byte *)param_1 + 4;
LAB_10c0_10b1:
        FUN_1148_173e((byte *)param_1,param_1._2_2_);
        return 1;
      }
      if (0x7362 < param_5) {
        if (param_4 != 0x4b23) {
          return 0;
        }
        goto LAB_10c0_10b1;
      }
      if (param_5 != 0x5770) {
        if (param_5 == 0x6163) {
          bVar5 = param_4 == 0x7462;
          goto LAB_10c0_0b45;
        }
        iVar1 = param_4 + 0xbcb2;
        iVar3 = (param_5 + 0x92b7) - (uint)(param_4 < 0x434e);
        goto LAB_10c0_0b83;
      }
    }
    bVar5 = param_4 == 0x7423;
    goto LAB_10c0_0b45;
  }
  if (0x5342 < param_5) {
    if (param_4 != 0x5246) {
      return 0;
    }
    FUN_1600_43ce(uVar6,uVar7,(byte *)param_1,param_1._2_2_,CONCAT11(0x52,param_6));
    return 1;
  }
  if (param_5 < 0x484c) {
    if (0x484a < param_5) {
      bVar5 = param_4 == 0x4559;
      goto LAB_10c0_0b45;
    }
    if (0x4341 < param_5) {
      if (param_5 == 0x434c) {
        if (param_4 != 0x5554) {
          return 0;
        }
        FUN_10f8_1fea(uVar6,uVar7,(byte *)param_1,param_1._2_2_);
        return 1;
      }
      if (param_5 != 0x434d) {
        if (param_4 != 0x6573 || param_5 + 0xb98e != (uint)(param_4 < 0x6573)) {
          return 0;
        }
        FUN_1148_173e((byte *)param_1,param_1._2_2_);
        iVar1 = (int)(char)*param_1;
        pbVar4 = (byte *)param_1 + 2;
        param_1._2_2_ = param_1._2_2_ + (uint)((byte *)0xfffd < (byte *)param_1);
        if (0 < iVar1) {
          do {
            FUN_1148_1804(pbVar4,param_1._2_2_);
            pbVar4 = pbVar4 + 4;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        FUN_1148_173e(pbVar4,param_1._2_2_);
        iVar1 = (int)(char)*pbVar4;
        pbVar2 = pbVar4 + 2;
        param_1._2_2_ = param_1._2_2_ + (uint)((byte *)0xfffd < pbVar4);
        if (0 < iVar1) {
          do {
            FUN_1148_1804(pbVar2,param_1._2_2_);
            pbVar2 = pbVar2 + 4;
            iVar1 = iVar1 + -1;
          } while (iVar1 != 0);
        }
        FUN_1148_173e(pbVar2,param_1._2_2_);
        iVar1 = (int)(char)*pbVar2;
        pbVar4 = pbVar2 + 2;
        if (iVar1 < 1) {
          return 1;
        }
        do {
          FUN_1148_1804(pbVar4,param_1._2_2_ + (uint)((byte *)0xfffd < pbVar2));
          pbVar4 = pbVar4 + 4;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
        return 1;
      }
      bVar5 = param_4 == 0x4e55;
      goto LAB_10c0_0b45;
    }
    if (0x4340 < param_5) {
      bVar5 = param_4 == 0x532a;
      goto LAB_10c0_0b57;
    }
    if (param_5 == 0x4143) {
      if (param_4 != 0x4323) {
        return 0;
      }
      if (param_6 == '\0') {
        local_8 = *(int *)param_1;
      }
      FUN_1148_173e((byte *)param_1,param_1._2_2_);
      if (param_6 != '\0') {
        local_8 = *(int *)param_1;
      }
      param_1._0_2_ = (byte *)param_1 + 2;
      if (local_8 < 1) {
        return 1;
      }
      do {
        FUN_1148_173e((byte *)param_1,param_1._2_2_);
        FUN_1148_173e((byte *)param_1 + 2,param_1._2_2_);
        FUN_1148_1804((byte *)param_1 + 4,param_1._2_2_);
        param_1._0_2_ = (byte *)param_1 + 8;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
      return 1;
    }
    if (param_5 == 0x416c) {
      if (param_4 != 0x7274) {
        return 0;
      }
      param_1._0_2_ = (byte *)param_1 + 2 + ((byte *)param_1)[2] + 2;
      goto LAB_10c0_10b1;
    }
    iVar1 = param_4 + 0xabbc;
    iVar3 = (param_5 + 0xbdb7) - (uint)(param_4 < 0x5444);
  }
  else {
    if (param_5 < 0x5042) {
      if (param_5 < 0x5041) {
        if (param_5 == 0x4c48) {
          param_4 = param_4 + 0xb6bc;
        }
        else {
          if (param_5 == 0x4d4d) {
            if (param_4 == 0x5549) {
              FUN_1148_173e((byte *)param_1,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 2,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 4,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 6,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 8,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 10,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0xc,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0xe,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x10,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x12,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x14,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x16,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x18,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x1a,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x1c,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x1e,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x20,param_1._2_2_);
              FUN_1148_173e((byte *)param_1 + 0x22,param_1._2_2_);
              param_1._0_2_ = (byte *)param_1 + 0x24;
              goto LAB_10c0_10b1;
            }
            bVar5 = param_4 == 0x5657;
            goto LAB_10c0_0b45;
          }
          param_4 = param_4 + 0x92dd | (param_5 + 0xb18b) - (uint)(param_4 < 0x6d23);
        }
        if (param_4 != 0) {
          return 0;
        }
        FUN_11a8_01ee(uVar6,uVar7,(byte *)param_1,param_1._2_2_);
        return 1;
      }
      bVar5 = param_4 == 0x5448;
      goto LAB_10c0_0b45;
    }
    if (param_5 == 0x5049) {
      if (param_4 != 0x4354) {
        return 0;
      }
      FUN_1148_173e((byte *)param_1,param_1._2_2_);
      iVar1 = 4;
      do {
        param_1._0_2_ = (byte *)param_1 + 2;
        FUN_1148_173e((byte *)param_1,param_1._2_2_);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      return 1;
    }
    if (param_5 == 0x524f) {
      bVar5 = param_4 == 0x574e;
LAB_10c0_0b57:
      if (!bVar5) {
        return 0;
      }
LAB_10c0_1068:
      FUN_1148_1ae8(uVar6,uVar7,(byte *)param_1,param_1._2_2_);
      return 1;
    }
    iVar1 = param_4 + 0xadba;
    iVar3 = (param_5 + 0xadb0) - (uint)(param_4 < 0x5246);
  }
LAB_10c0_0b83:
  bVar5 = iVar1 == 0 && iVar3 == 0;
LAB_10c0_0b45:
  if (!bVar5) {
    return 0;
  }
  return 1;
}


