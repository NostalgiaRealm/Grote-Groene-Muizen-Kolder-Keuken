
/* ==== FUN_10a0_2036 @ 10a0:2036 ==== 
 * signature: undefined __stdcall16far FUN_10a0_2036(void)
 * body: 10a0:2036-10a0:20f6;10a0:20f8-10a0:2108;10a0:210a-10a0:212c;10a0:212e-10a0:22d4;10a0:22d6-10a0:2338;10a0:233a-10a0:239c;10a0:239e-10a0:2414;10a0:2416-10a0:242a;10a0:242c-10a0:24b5
 */

void __stdcall16far FUN_10a0_2036(undefined4 *param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  undefined4 local_32;
  int local_2e;
  int iStack_2c;
  undefined4 local_2a;
  undefined4 local_26;
  undefined4 local_22;
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  uint local_e;
  char local_b;
  undefined2 local_8;
  undefined4 *local_6;
  
  local_6 = param_1;
  cVar2 = FUN_1058_0bba();
  if (cVar2 == '\0') {
    return;
  }
  local_8 = 1;
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  puVar4 = *(undefined4 **)((undefined4 *)local_6 + 2);
  uVar6 = *(undefined2 *)((int)(undefined4 *)local_6 + 10);
  local_26 = *puVar4;
  local_22 = puVar4[1];
  local_e = *(byte *)((int)*local_6 + 1) & 0x3f;
  local_32 = (char *)CONCAT22(DAT_1610_2068,(char *)0x913c);
  local_16 = local_26;
  local_12 = local_22;
  if ((*(char *)0x913c == '\0') || (cVar2 = FUN_1050_2096(), cVar2 == '\0')) {
    if (local_e == 0x21) {
      if (*local_32 != '\0') {
        puVar7 = &DAT_1610_2d76;
LAB_10a0_2117:
        FUN_1158_07a8(puVar7);
      }
    }
    else if (local_e == 0x23) {
      if (*local_32 != '\0') {
        puVar7 = &DAT_1610_2d70;
        goto LAB_10a0_2117;
      }
    }
    else if (local_e == 0x24) {
      local_e = 1;
    }
  }
  else {
    if ((local_e == 0x24) || (local_e == 1)) {
      local_e = 0x60;
    }
    else {
      local_e = 0x20;
    }
    FUN_1218_10be();
  }
  FUN_10a0_24ba();
  if (((local_e == 1) || (local_e == 2)) || (local_e == 3)) {
    local_b = '\0';
  }
  else {
    local_b = '\x01';
  }
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  puVar4 = (undefined4 *)local_6;
  iVar3 = *(int *)(puVar4 + 5);
  if (iVar3 == 7) {
    local_8 = (undefined2)((ulong)puVar4[3] >> 0x10);
    iVar3 = (int)puVar4[3];
    if (*(char *)(iVar3 + 0x1a) != '\0') {
      local_2a = local_12;
      local_2e = (int)local_16;
      iStack_2c = (int)((ulong)local_16 >> 0x10);
      _local_2e = CONCAT22(iStack_2c + *(char *)(iVar3 + 0x1a),local_2e + *(char *)(iVar3 + 0x1a));
      FUN_1150_04f4(&local_2e,unaff_SS);
      local_12 = CONCAT22(local_12._2_2_ - *(char *)(iVar3 + 0x1a),
                          (int)local_12 - *(char *)(iVar3 + 0x1a));
    }
    if (*(char *)(iVar3 + 0x18) != '\0') {
      FUN_10b0_1af8((int)*(char *)(iVar3 + 0x18),(int)*(char *)(iVar3 + 0x18));
      FUN_1158_0590(&local_16,unaff_SS);
      FUN_1068_016e((int)*(char *)(iVar3 + 0x18),(int)*(char *)(iVar3 + 0x18),&local_16,unaff_SS);
      FUN_10b0_1af8(0x10001);
    }
    if (*(char *)(iVar3 + 0x1b) == '\x01') {
      local_12 = CONCAT22(local_12._2_2_ + -0x10,(int)local_12);
    }
    if (((*(char *)(iVar3 + 0x19) != '\0') || (local_e == 0)) && (local_b != '\0')) {
      if (DAT_1610_2e02 != '\0') {
        FUN_1018_011e(CONCAT22((int)((ulong)((undefined4 *)local_6)[3] >> 0x10),
                               (int)((undefined4 *)local_6)[3] + 0x1e));
      }
      FUN_1080_0e18(0x9474,0x1608);
      FUN_1148_1b4a(&local_16,unaff_SS);
      local_e = 1;
    }
  }
  else if (iVar3 == 8) {
    local_1e = local_16;
    local_1a = local_12;
    if (local_b != '\0') {
      if (DAT_1610_2e02 != '\0') {
        FUN_1018_011e(CONCAT22((int)((ulong)puVar4[3] >> 0x10),(int)puVar4[3] + 0x1e));
      }
      FUN_1068_016e(0x10000,&local_16,unaff_SS);
      FUN_1358_054c(0x90009,&local_16,unaff_SS);
      FUN_1068_016e(0xffff0000,&local_16,unaff_SS);
      if (DAT_1610_2e02 != '\0') {
        FUN_1040_0edc();
      }
    }
    FUN_1358_0504(0x90009,&local_16,unaff_SS);
  }
  else if (((0 < iVar3 + -8) && (!SBORROW2(iVar3 + -8,1))) && (iVar3 + -9 < 2)) {
    local_1e = local_26;
    local_1a = local_22;
    if (local_b != '\0') {
      if (DAT_1610_2e02 != '\0') {
        FUN_1018_011e(CONCAT22((int)((ulong)puVar4[3] >> 0x10),(int)puVar4[3] + 0x1e));
      }
      FUN_1148_1b4a(&local_26,unaff_SS);
      if (DAT_1610_2e02 != '\0') {
        FUN_1040_0edc();
      }
    }
    FUN_13a0_1240(&local_1e,unaff_SS);
    if (*(int *)((undefined4 *)local_6 + 5) == 9) {
      FUN_1158_0590(&local_1e,unaff_SS);
    }
    else {
      FUN_1248_082a(&local_1e,unaff_SS);
    }
  }
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  FUN_10a8_16cc(&local_16,unaff_SS,&local_26,unaff_SS,*(undefined2 *)((undefined4 *)local_6 + 5),
                ((undefined4 *)local_6)[3]);
  puVar4 = (undefined4 *)local_6;
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  if ((DAT_1610_2e02 == '\0') ||
     (((local_e != 1 && (local_e != 0x24)) ||
      (*(char *)((int)((undefined4 *)param_1)[3] + 0x30) < '\x01')))) {
    FUN_10a8_14f8(*(undefined2 *)(puVar4 + 6),local_e,&local_16,unaff_SS,1,puVar4[3]);
  }
  else {
    FUN_13a0_112c(*(undefined2 *)(puVar4 + 6),local_e,&local_16,unaff_SS,1,puVar4[3]);
  }
  uVar6 = (undefined2)((ulong)local_6 >> 0x10);
  uVar1 = ((undefined4 *)local_6)[3];
  if (*(char *)((int)uVar1 + 0x1b) == '\x01') {
    FUN_14e0_0dc6(&local_26,unaff_SS,((undefined4 *)local_6)[3]);
  }
  uVar6 = (undefined2)((ulong)*local_6 >> 0x10);
  iVar5 = (int)*local_6;
  iVar3 = *(int *)(iVar5 + 4);
  iVar3 = FUN_10a0_0a08(iVar3,*(uint *)(iVar5 + 2) | iVar3 >> 0xf,
                        *(undefined4 *)((int)DAT_1610_29f0 + 0x8a));
  if (iVar3 != 0) {
    if (*(int *)((undefined4 *)local_6 + 5) == 9) {
      iVar3 = *(int *)((int)DAT_1610_29f0 + 900);
      if (iVar3 == 0) {
        FUN_1090_02b0((int)local_1e + 1,local_1e._2_2_ + 1);
        FUN_11f8_05e4((int)local_1a + -1,local_1a._2_2_ + -1);
        FUN_1090_02b0((int)local_1a + -1,(int)((ulong)local_1e >> 0x10));
        FUN_11f8_05e4((int)local_1e,local_1a._2_2_ + -1);
      }
      else {
        if (iVar3 == 1) {
          FUN_1068_016e(0x20002,&local_1e,unaff_SS);
        }
        else if (iVar3 != 2) goto LAB_10a0_249c;
        FUN_1150_04f4(&local_1e,unaff_SS);
      }
    }
    else if (*(int *)((undefined4 *)local_6 + 5) == 10) {
      FUN_1068_016e(0x30003,&local_1e,unaff_SS);
      FUN_1200_04fc(&local_1e,unaff_SS);
    }
  }
LAB_10a0_249c:
  FUN_10a8_198c();
  return;
}


