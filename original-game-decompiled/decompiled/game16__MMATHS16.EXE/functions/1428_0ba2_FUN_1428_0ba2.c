
/* ==== FUN_1428_0ba2 @ 1428:0ba2 ==== 
 * signature: undefined __stdcall16far FUN_1428_0ba2(void)
 * body: 1428:0ba2-1428:0ca8;1428:0caa-1428:0e49
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1428_0ba2(undefined2 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 local_346 [13];
  int local_310;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_18 [4];
  long local_14;
  int local_10;
  int local_e;
  undefined2 local_c;
  undefined4 local_a;
  undefined2 local_6;
  undefined1 local_4;
  char local_3;
  
  local_14 = 0;
  FUN_1428_0550();
  FUN_1030_02f6(0);
  FUN_1010_0546(local_18,unaff_SS);
  local_4 = DAT_1610_2e1a;
  DAT_1610_2e1a = 1;
  DAT_1610_2c1c = 0;
  local_6 = *(undefined2 *)((int)DAT_1610_29f8 + 0x16f4);
  puVar5 = *(undefined4 **)DAT_1610_2c18;
  uVar7 = *(undefined2 *)((int)(undefined4 *)DAT_1610_2c18 + 2);
  puVar6 = local_346;
  for (iVar4 = 0xc9; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
  if (DAT_1610_2e4b != '\0') {
    if (param_2._2_2_ == 0) {
      param_2 = CONCAT22(local_6,(undefined2)param_2);
    }
    FUN_1428_02fa(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),local_346,unaff_SS);
  }
  puVar5 = *(undefined4 **)DAT_1610_2c18;
  uVar7 = *(undefined2 *)((int)(undefined4 *)DAT_1610_2c18 + 2);
  puVar6 = local_346;
  for (iVar4 = 0xc9; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar6;
  local_10 = local_310;
  FUN_12b0_13e6();
  iVar4 = FUN_1338_017a();
  if (iVar4 == 0) {
    if (DAT_1610_2e4b != '\0') {
      FUN_12b0_1556((undefined4 *)_DAT_1610_2c14,(int)((ulong)_DAT_1610_2c14 >> 0x10));
      FUN_1338_0b8a((undefined4 *)_DAT_1610_2c14,(int)((ulong)_DAT_1610_2c14 >> 0x10));
    }
    FUN_1030_02f6(4);
    local_a = *_DAT_1610_2c14;
    uVar7 = *(undefined2 *)((int)(undefined4 *)_DAT_1610_2c14 + 2);
    iVar4 = (int)local_a;
    local_3 = *(char *)(iVar4 + 0x44) == '\x01';
    local_e = *(int *)(iVar4 + 0x3e);
    if (local_e < 1) {
      local_e = 1;
    }
    uVar7 = (undefined2)((ulong)local_a >> 0x10);
    local_c = *(undefined2 *)(iVar4 + 0x40);
    local_20 = *(undefined4 *)(iVar4 + 8);
    uStack_1c = *(undefined4 *)(iVar4 + 0xc);
    cVar3 = FUN_1010_0518(&local_20,unaff_SS);
    if (cVar3 == '\0') {
      FUN_1010_0446(0,0,(undefined4 *)DAT_1610_2c18,(int)((ulong)DAT_1610_2c18 >> 0x10));
      FUN_1428_0000(&local_20,unaff_SS,local_10,(int)*DAT_1610_2c18,
                    (int)((ulong)*DAT_1610_2c18 >> 0x10));
      uVar8 = (undefined2)((ulong)DAT_1610_2c18 >> 0x10);
      puVar5 = *(undefined4 **)DAT_1610_2c18;
      uVar7 = *(undefined2 *)((int)(undefined4 *)DAT_1610_2c18 + 2);
      puVar6 = local_346;
      for (iVar4 = 0xc9; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar6;
        puVar6 = puVar6 + 1;
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar2 = *puVar1;
      }
      *(undefined2 *)puVar6 = *(undefined2 *)puVar5;
      FUN_1010_0474(0,0,(undefined4 *)DAT_1610_2c18,uVar8);
      if (local_10 == 0x1a) {
        FUN_1428_09e2();
      }
      iVar4 = FUN_1338_017a();
      if ((iVar4 == 0) && (*(char *)((int)*DAT_1610_2c18 + 0x46) == '\0')) {
        if (local_3 == '\0') {
          local_14 = FUN_1338_0374(0,0,0,0,(undefined4 *)_DAT_1610_2c14,
                                   (int)((ulong)_DAT_1610_2c14 >> 0x10));
        }
        iVar4 = FUN_1338_017a();
        if (iVar4 == 0) {
          FUN_1428_0a7a(local_346,unaff_SS,&local_14,unaff_SS,local_c,local_e,local_3);
        }
        if ((local_3 == '\0') && (local_14 != 0)) {
          FUN_1338_0744((int)local_14,(int)((ulong)local_14 >> 0x10));
        }
      }
    }
  }
  iVar4 = FUN_1338_017a();
  if ((iVar4 != 0) && (iVar4 = FUN_1338_017a(), iVar4 != 0x80)) {
    FUN_1428_05c2();
  }
  if (DAT_1610_2c1c != 0) {
    FUN_1260_08d4((int)DAT_1610_2c1c,(int)((ulong)DAT_1610_2c1c >> 0x10));
    DAT_1610_2c1c = 0;
  }
  FUN_12b0_0f18();
  puVar5 = *(undefined4 **)DAT_1610_2c18;
  uVar7 = *(undefined2 *)((int)(undefined4 *)DAT_1610_2c18 + 2);
  puVar6 = local_346;
  for (iVar4 = 0xc9; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar5 = *(undefined2 *)puVar6;
  FUN_1010_0592(local_18._0_2_,local_18._2_2_);
  FUN_1078_0822(1,1,local_6);
  DAT_1610_2e1a = local_4;
  FUN_1068_0546(1,(undefined4 *)&DAT_1610_2c18,0x1610);
  FUN_10c0_10be((undefined2 *)&DAT_1610_2c14,0x1610);
  FUN_1030_02f6(0);
  return;
}


