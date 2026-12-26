
/* ==== FUN_004ad320 @ 004ad320 ==== 
 * signature: undefined __stdcall FUN_004ad320(int param_1)
 * body: 004ad320-004ad5c0
 */

void FUN_004ad320(int param_1)

{
  short *psVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar3 = DAT_00512ab6;
  uVar6 = DAT_00512ab2;
  psVar1 = (short *)(param_1 + 0x1e);
  sVar2 = *(short *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 4) = DAT_00512ab2;
  *(undefined4 *)(param_1 + 8) = uVar3;
  *(undefined4 *)psVar1 = uVar6;
  sVar4 = 1;
  *(undefined4 *)(param_1 + 0x22) = uVar3;
  if (sVar2 == 0xd) {
    sVar4 = 2;
  }
  else if (sVar2 == 0xe) {
    sVar4 = 4;
  }
  sVar5 = (short)(((int)*(short *)(param_1 + 0x24) - (int)*(short *)(param_1 + 0x20)) / (int)sVar4);
  *(short *)(param_1 + 0x28) = sVar5;
  psVar1[0] = 0;
  psVar1[1] = 0;
  *(short *)(param_1 + 0x26) =
       (short)(((int)*(short *)(param_1 + 0x22) - (int)*psVar1) / (int)sVar4);
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_1 + 0x26);
  if (sVar2 == 0xc) {
    if (*(char *)(param_1 + 0x42) != '\0') goto LAB_004ad59c;
    uVar6 = FUN_004ad2c0(sVar5,*(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe),0x12,
                         (undefined2 *)(param_1 + 0x34));
    *(short *)(param_1 + 0x2e) = (short)uVar6;
    uVar6 = FUN_004ad2c0(*(short *)(param_1 + 0x26),
                         *(short *)(param_1 + 0x10) - *(short *)(param_1 + 0xc),0x12,
                         (undefined2 *)(param_1 + 0x32));
    *(short *)(param_1 + 0x30) = (short)uVar6;
    local_8 = *(undefined4 *)(param_1 + 0xc);
    local_4 = *(undefined4 *)(param_1 + 0x10);
    FUN_004109b0((short *)&local_8,0x12,0x12);
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x34) = 0x12;
    }
    if (*(short *)(param_1 + 0x2e) == 0) {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x20) = local_8._2_2_;
      *(undefined2 *)(param_1 + 0x24) = local_4._2_2_;
    }
    sVar2 = *(short *)(param_1 + 0x30);
  }
  else if (sVar2 == 0xd) {
    uVar6 = FUN_004ad2c0(sVar5,*(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe),0x12,
                         (undefined2 *)(param_1 + 0x34));
    *(short *)(param_1 + 0x2e) = (short)uVar6;
    uVar6 = FUN_004ad2c0(*(short *)(param_1 + 0x26),
                         *(short *)(param_1 + 0x10) - *(short *)(param_1 + 0xc),0x12,
                         (undefined2 *)(param_1 + 0x32));
    *(short *)(param_1 + 0x30) = (short)uVar6;
    local_8 = *(undefined4 *)(param_1 + 0xc);
    local_4 = *(undefined4 *)(param_1 + 0x10);
    FUN_004109b0((short *)&local_8,0x12,0x12);
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x34) = 0x12;
    }
    if (*(short *)(param_1 + 0x2e) == 0) {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x20) = local_8._2_2_;
      *(undefined2 *)(param_1 + 0x24) = local_4._2_2_;
    }
    sVar2 = *(short *)(param_1 + 0x30);
  }
  else {
    if (sVar2 != 0xe) goto LAB_004ad59c;
    uVar6 = FUN_004ad2c0(sVar5,*(short *)(param_1 + 0x12) - *(short *)(param_1 + 0xe),0x12,
                         (undefined2 *)(param_1 + 0x34));
    *(short *)(param_1 + 0x2e) = (short)uVar6;
    uVar6 = FUN_004ad2c0(*(short *)(param_1 + 0x26),
                         *(short *)(param_1 + 0x10) - *(short *)(param_1 + 0xc),0x12,
                         (undefined2 *)(param_1 + 0x32));
    *(short *)(param_1 + 0x30) = (short)uVar6;
    local_8 = *(undefined4 *)(param_1 + 0xc);
    local_4 = *(undefined4 *)(param_1 + 0x10);
    FUN_004109b0((short *)&local_8,0x12,0x12);
    if (*(char *)(param_1 + 0x44) != '\0') {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x34) = 0x12;
    }
    if (*(short *)(param_1 + 0x2e) == 0) {
      *(undefined2 *)(param_1 + 0x2e) = 1;
      *(undefined2 *)(param_1 + 0x20) = local_8._2_2_;
      *(undefined2 *)(param_1 + 0x24) = local_4._2_2_;
    }
    sVar2 = *(short *)(param_1 + 0x30);
  }
  if (sVar2 == 0) {
    *(undefined2 *)(param_1 + 0x30) = 1;
    *psVar1 = (short)local_8;
    *(undefined2 *)(param_1 + 0x22) = (undefined2)local_4;
  }
  FUN_00402190(psVar1,*(short *)(param_1 + 0x34),*(short *)(param_1 + 0x32));
LAB_004ad59c:
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)psVar1;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 0x2e) * *(short *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x22);
  return;
}


