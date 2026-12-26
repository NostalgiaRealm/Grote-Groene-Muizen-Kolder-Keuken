
/* ==== FUN_1298_0000 @ 1298:0000 ==== 
 * signature: undefined __stdcall16far FUN_1298_0000(void)
 * body: 1298:0000-1298:00c8;1298:00ca-1298:00de;1298:00e0-1298:012a;1298:012c-1298:013e;1298:0140-1298:0258;1298:025a-1298:026c;1298:026e-1298:028e;1298:0290-1298:02a2;1298:02a4-1298:02b6;1298:02b8-1298:02c2;1298:02c4-1298:02d6;1298:02d8-1298:02ea;1298:02ec-1298:02fe;1298:0300-1298:0320;1298:0322-1298:0334;1298:0336-1298:0356;1298:0358-1298:0378;1298:037a-1298:03a6;1298:03a8-1298:03b5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1298_0000(undefined2 *param_1,long param_2)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  bool bVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined1 local_40 [38];
  undefined2 *local_1a;
  undefined4 local_16 [4];
  undefined2 local_4;
  
                    /* Segment:    84
                       Offset:     0012c700
                       Length:     2112
                       Min Alloc:  2113
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  uVar4 = DAT_1610_2192;
  bVar5 = param_1._2_2_ != 0 || (undefined2 *)param_1 != (undefined2 *)0x0;
  local_4 = CONCAT11(bVar5,(undefined1)local_4);
  if (param_2 == 0x1b) {
    *(undefined2 *)((int)DAT_1610_29f0 + 0x3a4) = (undefined2 *)param_1;
  }
  else if (param_2 == 4) {
    if (*(char *)0x913c != '\0') {
      local_1a = param_1;
      uVar1 = *(undefined2 *)0x74a8;
      local_4 = *(undefined2 *)0x74aa;
      *(int *)0x74a8 = (int)local_40;
      *(undefined2 *)0x74aa = unaff_SS;
      puVar6 = (undefined4 *)FUN_1010_0000();
      FUN_12d8_1768(*puVar6);
      uVar4 = DAT_1610_2192;
      *(undefined2 *)0x74a8 = uVar1;
      *(undefined2 *)0x74aa = local_4;
    }
  }
  else {
    if (param_2 == 6) {
      puVar6 = (undefined4 *)FUN_1198_0eb6();
      uVar9 = *puVar6;
    }
    else {
      if (param_2 != 0xb) {
        if (param_2 == 5) {
          if (param_1._2_2_ != 0 || (undefined2 *)param_1 != (undefined2 *)0x0) {
            FUN_1288_0afa();
            return;
          }
          FUN_12c8_0d8a();
          return;
        }
        if (param_2 == 7) {
          *(bool *)((int)DAT_1610_29f8 + 0x1702) = bVar5;
          return;
        }
        if (param_2 == 0x1c) {
          puVar8 = (undefined4 *)*param_1;
          uVar4 = ((undefined2 *)param_1)[1];
          puVar6 = local_16;
          for (iVar7 = 3; iVar7 != 0; iVar7 = iVar7 + -1) {
            puVar3 = puVar6;
            puVar6 = puVar6 + 1;
            puVar2 = puVar8;
            puVar8 = puVar8 + 1;
            *puVar3 = *puVar2;
          }
          return;
        }
        if (param_2 == 0xc) {
          FUN_1108_00c4();
          return;
        }
        if (param_2 == 0xe) {
          DAT_1610_2e35 = bVar5;
          return;
        }
        if (param_2 == 0x28) {
          DAT_1610_2e22 = bVar5;
          return;
        }
        if (param_2 == 0x2a) {
          _DAT_1610_2b8c = param_1;
          return;
        }
        if (param_2 == 0x2b) {
          _DAT_1610_2b88 = param_1;
          return;
        }
        if (param_2 == 0x2c) {
          _DAT_1610_2b84 = param_1;
          return;
        }
        if (param_2 == 0x34) {
          if (param_1 == (undefined2 *)0x1) {
            DAT_1610_2e09 = 1;
          }
          if (param_1 != (undefined2 *)0x2) {
            return;
          }
          DAT_1610_2e08 = 1;
          return;
        }
        if (param_2 == 0x35) {
          if (param_1 == (undefined2 *)0x1) {
            DAT_1610_2e09 = 0;
          }
          if (param_1 != (undefined2 *)0x2) {
            return;
          }
          DAT_1610_2e08 = 0;
          return;
        }
        if (param_2 == 0x3a) {
          FUN_1190_09d4(0x9172,0x1608);
          FUN_1600_502c(param_1,0x913c,0x1608);
          return;
        }
        if (param_2 == 0x3b) {
          DAT_1610_2ae4 = param_1;
          DAT_1610_2ae8 = param_1;
          return;
        }
        if (param_2 == 0x43) {
          DAT_1610_2e38 = bVar5;
          return;
        }
        if (param_2 == 0x45) {
          if (DAT_1610_2b74 == 0) {
            return;
          }
          FUN_1600_445c(DAT_1610_2b74);
          return;
        }
        if (param_2 == 0x46) {
          DAT_1610_2e2d = param_1._2_2_ == 0 && (undefined2 *)param_1 == (undefined2 *)0x0;
          if (param_1._2_2_ != 0 || (undefined2 *)param_1 != (undefined2 *)0x0) {
            return;
          }
          FUN_14e0_059e();
          return;
        }
        if (param_2 == 0x47) {
          if (param_1 == (undefined2 *)0x0) {
            FUN_1020_0e90();
            return;
          }
          FUN_1020_0ee6();
          return;
        }
        if (param_2 == 0x4a) {
          FUN_1600_59aa();
          return;
        }
        if (param_2 == 0x4e) {
          FUN_1598_144c(param_1);
          return;
        }
        if (param_2 == 0x4f) {
          FUN_1598_145c(param_1);
          return;
        }
        if (param_2 == 0x50) {
          FUN_1600_599c();
          return;
        }
        if (param_2 == 0x51) {
          DAT_1610_2e1a = bVar5;
          return;
        }
        if (param_2 != 0x52) {
          if (param_2 == 0x53) {
            FUN_1600_598a();
            return;
          }
          if (param_2 == 0x54) {
            FUN_1038_07c0();
            if (param_1 == (undefined2 *)0x0) {
              return;
            }
            FUN_1030_0a34();
            return;
          }
          if (param_2 != 0x56) {
            return;
          }
          FUN_1598_146c();
          return;
        }
        FUN_1600_597c();
        return;
      }
      uVar9 = *(undefined4 *)0x74b0;
    }
    FUN_12d8_1768(uVar9);
  }
  return;
}


