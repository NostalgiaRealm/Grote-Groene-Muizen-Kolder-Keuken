
/* ==== FUN_1430_0e88 @ 1430:0e88 ==== 
 * signature: undefined __cdecl16far FUN_1430_0e88(void)
 * body: 1430:0e88-1430:0ea4;1430:0ea6-1430:0fd7
 */

undefined2 __cdecl16far FUN_1430_0e88(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  ulong uVar5;
  char extraout_AL;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 extraout_AH;
  undefined1 extraout_AH_00;
  ulong uVar9;
  undefined4 *puVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 local_636 [395];
  uint local_8;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  char local_3;
  
  uVar11 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(byte *)((int)DAT_1610_29f8 + 0x16f8) & 0x60) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = FUN_14b0_02ee((int)DAT_1610_29f8,uVar11);
  }
  local_3 = '\x01' - (iVar6 == 0);
  FUN_1030_0540();
  FUN_1030_0006((int)DAT_1610_29f0 + 0x14,(int)((ulong)DAT_1610_29f0 >> 0x10));
  FUN_1038_0e8c();
  uVar4 = extraout_AH;
  if (extraout_AL != '\0') {
    local_3 = *(char *)((int)DAT_1610_29f8 + 0x1701);
    FUN_1018_0d46(CONCAT11(extraout_AH,local_6));
    uVar11 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if ((local_3 != '\0') && (*(char *)((int)DAT_1610_29f8 + 0x1701) == '\0')) {
      local_4 = 0;
    }
    *(undefined1 *)((int)DAT_1610_29f8 + 0x1701) = local_4;
    local_3 = '\x01';
    uVar4 = extraout_AH_00;
  }
  uVar11 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  local_5 = *(undefined1 *)((int)DAT_1610_29f8 + 0x1701);
  uVar9 = (ulong)CONCAT11(uVar4,local_5);
  if (local_3 != '\0') {
    FUN_1020_04d0((int)DAT_1610_29f8,uVar11);
    uVar11 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar6 = (int)DAT_1610_29f8;
    uVar3 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1470 + iVar6);
    FUN_1018_06ae(iVar6,uVar11,0x70d4,0x1608,
                  *(undefined4 *)((int)(undefined2 *)&DAT_1610_146c + iVar6),(int)uVar3,
                  (int)((ulong)uVar3 >> 0x10),0x29);
    uVar11 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    if ((*(byte *)((int)DAT_1610_29f8 + 0x16f8) & 0x60) == 0) {
      local_8 = 0;
    }
    else {
      local_8 = FUN_14b0_02ee((int)DAT_1610_29f8,uVar11);
    }
    uVar9 = (ulong)local_8;
    if (local_8 != 0) {
      uVar7 = FUN_1020_0e50((int)(undefined2 *)&DAT_1610_1484 + (int)DAT_1610_29f8,
                            (int)((ulong)DAT_1610_29f8 >> 0x10));
      uVar9 = (ulong)uVar7;
      if ((char)uVar7 == '\0') {
        uVar11 = DAT_1610_29f8._2_2_;
        puVar8 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
        puVar10 = local_636;
        for (iVar6 = 0x18c; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          puVar1 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar2 = *puVar1;
        }
        puVar10 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
        puVar8 = (undefined4 *)((int)DAT_1610_29f8 + 0x648);
        for (iVar6 = 0x18c; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar2 = puVar10;
          puVar10 = puVar10 + 1;
          puVar1 = puVar8;
          puVar8 = puVar8 + 1;
          *puVar2 = *puVar1;
        }
        uVar7 = FUN_1018_0d46(0);
        uVar9 = (ulong)uVar7;
        uVar5 = (ulong)DAT_1610_29f8 >> 0x10;
        puVar8 = (undefined4 *)((int)DAT_1610_29f8 + 0xc78);
        puVar10 = local_636;
        for (iVar6 = 0x18c; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar2 = puVar8;
          puVar8 = puVar8 + 1;
          puVar1 = puVar10;
          puVar10 = puVar10 + 1;
          *puVar2 = *puVar1;
        }
      }
    }
  }
  return (int)CONCAT31((int3)(uVar9 >> 8),local_5);
}


