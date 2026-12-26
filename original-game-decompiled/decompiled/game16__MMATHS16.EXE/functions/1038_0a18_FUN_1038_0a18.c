
/* ==== FUN_1038_0a18 @ 1038:0a18 ==== 
 * signature: undefined __stdcall16far FUN_1038_0a18(void)
 * body: 1038:0a18-1038:0ab8;1038:0aea-1038:0bbe;1038:0bc0-1038:0bd0;1038:0bd2-1038:0be8;1038:0bea-1038:0c22;1038:0c24-1038:0c4c;1038:0c4e-1038:0c8a;1038:0c8c-1038:0ca2;1038:0ca4-1038:0cbb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1038_0a18(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined1 extraout_AH;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  undefined2 extraout_DX;
  undefined2 uVar8;
  undefined4 local_c;
  undefined1 local_3;
  
  local_3 = 1;
  puVar3 = (undefined4 *)0x70d4;
  for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
    puVar2 = puVar3;
    puVar3 = puVar3 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  local_c = (long *)CONCAT22(DAT_1610_2198,(long *)0x70de);
  DAT_1610_2b80 = *(undefined4 *)0x70de;
  uVar5 = *(uint *)0x70e2;
  DAT_1610_2e2f = '\x01' - ((uVar5 & 0x200) == 0);
  DAT_1610_2e31 = '\x01' - ((uVar5 & 0x800) == 0);
  DAT_1610_2e2b = '\x01' - ((uVar5 & 0x100) == 0);
  DAT_1610_2e3c = '\x01' - ((uVar5 & 0x1000) == 0);
  FUN_1038_07c0();
  uVar6 = 0x70d4;
  switch(DAT_1608_70d4) {
  case 0:
    if (DAT_1610_2e2e == '\0') {
      uVar8 = extraout_DX;
      if (DAT_1610_2b48 != *local_c) {
        DAT_1610_2b4c._0_2_ = FUN_1010_0410();
        DAT_1610_2b48 = *local_c;
        DAT_1610_2b4c._2_2_ = uVar8;
      }
      uVar4 = FUN_1028_095e();
      _DAT_1610_2a94 = CONCAT22(uVar8,uVar4);
      FUN_1038_09b4();
      if (DAT_1610_2e0d == '\0') {
        uVar5 = FUN_1430_0e88();
        uVar6 = (ulong)uVar5;
      }
      else {
        uVar5 = FUN_1030_0a34();
        uVar6 = (ulong)uVar5;
      }
    }
    break;
  case 1:
    uVar5 = FUN_14b0_02ba(DAT_1610_29f8);
    uVar6 = (ulong)uVar5;
    if (DAT_1610_2e0d != '\0') {
      DAT_1610_2dc2 = FUN_1380_04ae((undefined2 *)&DAT_1610_2a94,0x1610,*local_c);
      _DAT_1610_2b50 = _DAT_1610_2b58;
      _DAT_1610_2b58 = *(undefined4 *)0x70da;
      *(long *)0x70d6 = (long)(int)DAT_1610_2dc2;
      if ((DAT_1610_2a98 != 0) && (DAT_1610_2a98 != _DAT_1610_2a94)) {
        uVar5 = FUN_1600_18ba();
        uVar6 = (ulong)uVar5;
        break;
      }
      if (DAT_1610_2dc2 == 2) {
        uVar5 = FUN_1600_0ecc(_DAT_1610_2a94,&DAT_1608_70d4);
        uVar6 = (ulong)uVar5;
        break;
      }
      if ((DAT_1610_2dc2 != 4) && (DAT_1610_2dc2 == 6)) {
        uVar5 = FUN_1380_08d8(DAT_1610_2b80,_DAT_1610_2a94);
        uVar6 = (ulong)uVar5;
        if ((char)uVar5 == '\0') break;
      }
      goto code_r0x10380bb8;
    }
    goto LAB_1038_0b51;
  case 2:
    DAT_1610_2dc2 = FUN_1380_04ae((undefined2 *)&DAT_1610_2a94,0x1610,*local_c);
    uVar6 = (ulong)DAT_1610_2dc2;
    if (DAT_1610_2e0d != '\0') {
      uVar5 = FUN_1038_07ce(DAT_1610_2dc2,_DAT_1610_2a94,&DAT_1608_70d4);
      uVar6 = (ulong)uVar5;
      if ((char)uVar5 == '\0') {
        uVar5 = FUN_1110_0a40();
        uVar6 = (ulong)uVar5;
      }
    }
    break;
  case 3:
  case 5:
    if (DAT_1610_2e2d == '\0') {
      uVar5 = FUN_14b0_02ba(DAT_1610_29f8);
      uVar6 = (ulong)uVar5;
      if (DAT_1610_2e0d != '\0') {
        FUN_1110_1c06();
        local_3 = DAT_1610_2e2c;
        uVar6 = (ulong)CONCAT11(extraout_AH,DAT_1610_2e2c);
        break;
      }
    }
    goto LAB_1038_0b51;
  case 4:
    if (DAT_1610_2e2d == '\0') {
      DAT_1610_2dc2 = FUN_1380_04ae((undefined2 *)&DAT_1610_2a94,0x1610,*local_c);
      uVar6 = (ulong)DAT_1610_2dc2;
      if (DAT_1610_2e0d != '\0') {
        uVar5 = FUN_1038_07ce(DAT_1610_2dc2,_DAT_1610_2a94,&DAT_1608_70d4);
        uVar6 = (ulong)uVar5;
        if ((char)uVar5 == '\0') {
          uVar5 = FUN_1110_0a7c();
          uVar6 = (ulong)uVar5;
        }
      }
      break;
    }
LAB_1038_0b51:
    local_3 = 0;
    break;
  case 6:
  case 8:
  case 0xd:
    _DAT_1610_2a94 = *(long *)0x70d6;
code_r0x10380bb8:
    uVar5 = FUN_1038_09b4();
    uVar6 = (ulong)uVar5;
    break;
  case 0xf:
    uVar5 = FUN_1600_5358();
    uVar6 = (ulong)uVar5;
    break;
  case 0x17:
    uVar5 = FUN_1600_03d8(0x70d4,0x1608);
    uVar6 = (ulong)uVar5;
  }
  DAT_1610_2d6a = 0;
  return (int)CONCAT31((int3)(uVar6 >> 8),local_3);
}


