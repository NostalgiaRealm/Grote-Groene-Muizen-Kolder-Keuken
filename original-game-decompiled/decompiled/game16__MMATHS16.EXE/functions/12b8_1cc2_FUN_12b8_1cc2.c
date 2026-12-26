
/* ==== FUN_12b8_1cc2 @ 12b8:1cc2 ==== 
 * signature: undefined __cdecl16far FUN_12b8_1cc2(void)
 * body: 12b8:1cc2-12b8:1cda;12b8:1cdc-12b8:1ce0;12b8:1ce2-12b8:1f3c;12b8:1f3e-12b8:1ffb
 */

void __cdecl16far FUN_12b8_1cc2(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  ulong *puVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  ulong *puVar10;
  ulong *puVar11;
  undefined2 unaff_CS;
  undefined2 uVar12;
  undefined2 *puVar13;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_6;
  
  if (DAT_1610_060a == 0) {
    DAT_1610_064c = 0xec;
  }
  else if (DAT_1610_2d2e == 4) {
    DAT_1610_064c = 0x10;
  }
  else {
    DAT_1610_064c = 0x80;
  }
  if (DAT_1610_0776 == 0) {
    unaff_CS = 0x12a0;
    DAT_1610_0776 = FUN_12a0_1092(0,2,0,0);
  }
  if (DAT_1610_077a == 0) {
    unaff_CS = 0x12a0;
    DAT_1610_077a = FUN_12a0_1092(0,0x10,0,0);
  }
  if (DAT_1610_077e == (undefined4 *)0x0) {
    unaff_CS = 0x12a0;
    DAT_1610_077e = (undefined4 *)FUN_12a0_1092(0,0x100,0,0);
  }
  if (DAT_1610_0658 == 0) {
    DAT_1610_0658 = GETSTOCKOBJECT(unaff_CS,0xf);
  }
  uVar12 = 0x1078;
  iVar6 = FUN_1078_0e9c((DAT_1610_064c + 2) * 4,0,2);
  if (iVar6 != 0) {
    puVar13 = (undefined2 *)GLOBALLOCK(0x1078,iVar6);
    uVar12 = (undefined2)((ulong)puVar13 >> 0x10);
    local_c = (ulong *)CONCAT22(uVar12,(undefined2 *)puVar13 + 2);
    local_6 = (undefined4 *)0x0;
    local_10 = 6;
    do {
      local_14 = (ulong)local_6 >> 8 & 0xff;
      local_6 = (undefined4 *)((ulong)local_6 & 0xffff);
      iVar9 = 6;
      do {
        local_14._0_2_ = CONCAT11(local_6._2_1_,(undefined1)local_14);
        local_14 = (ulong)(uint)local_14;
        iVar7 = 6;
        do {
          uVar4 = (ulong)local_6;
          puVar3 = local_c;
          local_14 = (ulong)CONCAT12(local_6._3_1_,(uint)local_14);
          puVar10 = (ulong *)local_c + 1;
          local_c = (ulong *)CONCAT22(local_c._2_2_,puVar10);
          *puVar3 = local_14;
          local_6 = (undefined4 *)CONCAT13(local_6._3_1_ + '3',(uint3)local_6);
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        local_6._2_1_ = SUB41(uVar4,2);
        cVar5 = local_6._2_1_ + '3';
        local_6._0_3_ = CONCAT12(cVar5,(int)uVar4);
        local_6 = (undefined4 *)(ulong)(uint3)local_6;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      local_6._1_1_ = SUB41(uVar4,1);
      local_6 = (undefined4 *)((ulong)CONCAT11(cVar5,local_6._1_1_ + '3') << 8);
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    iVar9 = 0x11;
    local_6._3_1_ = '\x11';
    do {
      puVar11 = puVar10;
      if (iVar9 % 0x33 != 0) {
        local_14 = (ulong)CONCAT21(CONCAT11(local_6._3_1_,local_6._3_1_),local_6._3_1_);
        puVar11 = puVar10 + 1;
        *puVar10 = local_14;
      }
      local_6._3_1_ = local_6._3_1_ + '\x11';
      iVar9 = iVar9 + 0x11;
      puVar10 = puVar11;
    } while (iVar9 < 0xff);
    *puVar11 = 0x19;
    puVar11[1] = 0x4c;
    puVar11[2] = 0x7f;
    puVar11[3] = 0xb2;
    puVar11[4] = 0x4c00;
    puVar11[5] = 0x7f00;
    puVar11[6] = 0xb200;
    puVar11[7] = 0x4c0000;
    puVar11[8] = 0x7f0000;
    puVar11[9] = 0xb20000;
    *puVar13 = 0x300;
    ((undefined2 *)puVar13)[1] = DAT_1610_064c;
    uVar12 = 0x12a0;
    DAT_1610_0782 =
         (undefined4 *)
         FUN_12a0_141a(1,puVar13,(undefined4 *)DAT_1610_0782,(int)((ulong)DAT_1610_0782 >> 0x10));
  }
  if (DAT_1610_0782 == (undefined4 *)0x0) {
    uVar1 = (undefined2)((ulong)DAT_1610_077e >> 0x10);
    DAT_1610_064c = 0x100;
    puVar8 = (undefined4 *)DAT_1610_077e;
  }
  else {
    *(undefined4 *)*DAT_1610_0782 = 0x77;
    uVar1 = (undefined2)((ulong)DAT_1610_0782 >> 0x10);
    puVar8 = (undefined4 *)DAT_1610_0782;
  }
  uVar2 = DAT_1610_07f6;
  local_6 = (undefined4 *)CONCAT22(uVar1,puVar8);
  if (DAT_1610_00c0 != 0) {
    DAT_1610_07f6 = GETDC(uVar12,DAT_1610_2d14);
    FUN_12c0_0166();
    RELEASEDC(0x12c0,DAT_1610_07f6);
    DAT_1610_07f6 = uVar2;
    local_6 = (undefined4 *)FUN_10b0_082a(0xb6,0x5554,0x5359);
    DAT_1610_064c = 0x100;
    uVar12 = 0x11f0;
    FUN_11f0_0000(local_6);
  }
  if (iVar6 != 0) {
    GLOBALUNLOCK(uVar12,iVar6);
    FUN_10c0_079a(iVar6);
  }
  if (local_6 != (undefined4 *)0x0) {
    DAT_1610_00bc =
         FUN_12a8_009e(0,2,(undefined4 *)local_6,(int)((ulong)local_6 >> 0x10),DAT_1610_064c);
  }
  DAT_1610_0654 = DAT_1610_00bc;
  FUN_12a0_0b5c(0x650,0x1610,0x64e,0x1610,(int)DAT_1610_00bc,(int)((ulong)DAT_1610_00bc >> 0x10));
  return;
}


