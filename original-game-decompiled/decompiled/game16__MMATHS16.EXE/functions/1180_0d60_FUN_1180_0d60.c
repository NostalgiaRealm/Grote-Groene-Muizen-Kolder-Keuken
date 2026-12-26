
/* ==== FUN_1180_0d60 @ 1180:0d60 ==== 
 * signature: undefined __stdcall16far FUN_1180_0d60(void)
 * body: 1180:0d60-1180:0e94;1180:0e96-1180:0ed8;1180:0eda-1180:0f7e
 */

void __stdcall16far FUN_1180_0d60(long param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 local_348 [69];
  undefined1 local_232 [278];
  byte local_11c [262];
  undefined4 local_16;
  undefined2 uStack_12;
  undefined4 local_10;
  undefined2 uStack_c;
  long local_a;
  undefined4 *local_6;
  
  if (DAT_1610_2b74 == 0) {
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)CONCAT22(unaff_SS,local_348);
  }
  cVar2 = FUN_1180_101e(local_11c,unaff_SS,
                        *(undefined4 *)
                         ((int)*DAT_1610_0cc8 +
                          *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 0x20) * 0x166 + -0x146),
                        DAT_1610_2b74);
  if (cVar2 == '\0') {
    FUN_1180_0fe6(local_11c,unaff_SS,0,DAT_1610_2b74);
  }
  puVar6 = (undefined4 *)0x9598;
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  puVar7 = (undefined4 *)param_2;
  for (iVar3 = 0x45; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar1 = puVar7;
    puVar7 = puVar7 + 1;
    puVar10 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = *puVar10;
  }
  *(undefined2 *)puVar7 = *(undefined2 *)puVar6;
  FUN_1170_105c(2,local_11c,unaff_SS,local_232,unaff_SS);
  FUN_1180_03c6(local_232,unaff_SS);
  FUN_1180_06c6(param_3,local_232,unaff_SS);
  FUN_1170_0f02(local_11c,unaff_SS,local_232,unaff_SS);
  FUN_1180_03c6(param_2);
  puVar10 = param_2;
  uVar9 = FUN_1180_10ce(local_232,unaff_SS);
  FUN_1180_046a(uVar9,puVar10);
  local_a = FUN_1180_0f80(local_11c,unaff_SS,DAT_1610_2b74);
  if (local_a == -1) {
    FUN_10c8_023e(local_11c,unaff_SS,local_232,unaff_SS);
    if (local_11c[0] == 0xff) {
      pbVar5 = local_11c;
      uVar4 = 0xffff;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar5 != 0);
      uVar4 = ~uVar4 - 1;
      _local_6 = (undefined4 *)CONCAT22(uVar4,local_6);
    }
    else {
      uVar4 = (uint)local_11c[0];
    }
    if (0 < (int)uVar4) {
      pbVar5 = local_11c + uVar4;
      do {
        if (*pbVar5 == 0x2e) break;
        pbVar5 = pbVar5 + -1;
        uVar4 = uVar4 - 1;
      } while (0 < (int)uVar4);
    }
    if (uVar4 != 0) {
      return;
    }
    local_10 = DAT_1610_0c8a;
    uStack_c = DAT_1610_0c8e;
    local_16 = DAT_1610_0c90;
    uStack_12 = DAT_1610_0c94;
    if (param_1 == 0) {
      puVar6 = &local_10;
    }
    else {
      puVar6 = &local_16;
    }
    _local_6 = (undefined4 *)CONCAT22(unaff_SS,puVar6);
    if (local_11c[0] == 0xff) {
      pbVar5 = local_11c;
      uVar4 = 0xffff;
      do {
        pbVar5 = pbVar5 + 1;
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      } while (*pbVar5 != 0);
      uVar4 = ~uVar4 - 1;
    }
    else {
      uVar4 = (uint)local_11c[0];
    }
    FUN_11d8_0c0c(local_11c,unaff_SS,uVar4 + 1,_local_6);
    FUN_1180_03c6(local_232,unaff_SS);
    FUN_1180_06c6(local_11c,unaff_SS,local_232,unaff_SS);
    FUN_1170_0f02(local_11c,unaff_SS,local_232,unaff_SS);
    FUN_1180_03c6(param_2);
    uVar9 = FUN_1180_10ce(local_232,unaff_SS);
    FUN_1180_046a(uVar9,param_2);
    FUN_1180_0f80(local_11c,unaff_SS,DAT_1610_2b74);
  }
  return;
}


