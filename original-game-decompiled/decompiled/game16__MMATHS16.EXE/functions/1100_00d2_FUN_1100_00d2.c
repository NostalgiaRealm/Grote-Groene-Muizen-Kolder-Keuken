
/* ==== FUN_1100_00d2 @ 1100:00d2 ==== 
 * signature: undefined __stdcall16far FUN_1100_00d2(void)
 * body: 1100:00d2-1100:0158;1100:015a-1100:01ac;1100:01ae-1100:01c4;1100:01c6-1100:01f2;1100:01f4-1100:02e6;1100:02e8-1100:031a;1100:031c-1100:0346;1100:0348-1100:035f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong __stdcall16far FUN_1100_00d2(ulong param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  bool bVar4;
  ulong uVar5;
  uint local_a;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar2 = (int)DAT_1610_29f8;
  if (((int)param_2 == 0x49) && (param_2._2_2_ == 0)) {
    if (DAT_1610_2e0d == '\0') {
      FUN_1100_09f6();
      return 0;
    }
    uVar1 = FUN_1038_0a18(param_1);
    if (*(char *)((int)DAT_1610_29f0 + 0x397) == '\0') {
      return (ulong)(uVar1 & 0xff);
    }
    FUN_1100_0c66();
    DAT_1610_13d2 = 1;
    local_a = 1;
  }
  else {
    if (((int)param_2 != 0x16) || (param_2._2_2_ != 0)) {
      if (((int)param_2 == 0x1d) && (param_2._2_2_ == 0)) {
        FUN_1018_0d46();
        if ((param_1 & 0x10000) == 0) {
          return 0;
        }
        FUN_1218_0b4a(DAT_1610_29f8);
        return 0;
      }
      if (((int)param_2 == 0x15) && (param_2._2_2_ == 0)) {
        FUN_1598_0010(param_1);
        return 0;
      }
      if (((int)param_2 == 0x17) && (param_2._2_2_ == 0)) {
        if ((-1 < (long)param_1) && ((0 < param_1._2_2_ || ((int)param_1 != 0)))) {
          *(int *)(iVar2 + 0x16f6) = (int)param_1;
          return 0;
        }
        *(undefined1 *)(iVar2 + 0x65d) = (undefined1)param_1;
        return 0;
      }
      if (((int)param_2 == 0x18) && (param_2._2_2_ == 0)) {
        FUN_1598_0598(param_1,iVar2,uVar3);
        return 0;
      }
      if (((int)param_2 == 0x12) && (param_2._2_2_ == 0)) {
        bVar4 = (param_1 & 0x20000) == 0;
        if (((param_1 & 0x10000) != 0) && (bVar4)) {
          bVar4 = false;
        }
        FUN_1078_0822();
        if ((bVar4) && ((param_1 & 0x40000) == 0)) {
          FUN_1430_0c54();
          FUN_1430_0c54();
          FUN_1018_0d46();
        }
        *(undefined1 *)(iVar2 + 0x1703) = 0;
        return 0;
      }
      if (((int)param_2 == 0x2d) && (param_2._2_2_ == 0)) {
        return 0;
      }
      if (((int)param_2 == 0x2f) && (param_2._2_2_ == 0)) {
        if (DAT_1610_2e0d == '\0') {
          return 0;
        }
        FUN_14d0_0cbe(0xffff,0,param_1);
        return 0;
      }
      if (((int)param_2 == 0x30) && (param_2._2_2_ == 0)) {
        _DAT_1610_2be4 = param_1;
        return 0;
      }
      if (((int)param_2 == 0x3c) && (param_2._2_2_ == 0)) {
        FUN_1598_0508(param_1);
        return 0;
      }
      if (((int)param_2 == 0x48) && (param_2._2_2_ == 0)) {
        iVar2 = FUN_1598_05fa(param_1);
      }
      else {
        if (((int)param_2 != 0x4b) || (param_2._2_2_ != 0)) {
          if (((int)param_2 == 0x4d) && (param_2._2_2_ == 0)) {
            uVar5 = FUN_1600_5a32();
            return uVar5;
          }
          FUN_1298_0000(param_1,param_2);
          return 0;
        }
        iVar2 = FUN_1600_59b8(param_1);
      }
      return (long)iVar2;
    }
    if (param_1 == 0) {
      if (DAT_1610_2e2e != '\0') {
        return 0;
      }
      local_a = FUN_1100_09f6();
    }
    else {
      if (((param_1 != 4) && (param_1 != 2)) && (param_1 != 1)) {
        return 0;
      }
      FUN_1598_042c(param_1);
      local_a = FUN_1030_0370(DAT_1610_29f8);
    }
    local_a = local_a & 0xff;
  }
  return (ulong)local_a;
}


