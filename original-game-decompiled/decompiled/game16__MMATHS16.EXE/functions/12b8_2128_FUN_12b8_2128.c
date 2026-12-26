
/* ==== FUN_12b8_2128 @ 12b8:2128 ==== 
 * signature: undefined __cdecl16far FUN_12b8_2128(void)
 * body: 12b8:2128-12b8:22dc;12b8:22de-12b8:236c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_12b8_2128(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 *puVar4;
  int *piVar5;
  uint *puVar6;
  undefined2 unaff_SS;
  ulong uStack_28;
  undefined2 uStack_26;
  undefined2 local_16;
  undefined2 *local_14;
  undefined4 local_12;
  undefined1 local_e;
  byte local_d;
  undefined2 local_c;
  int local_a;
  undefined2 *local_6;
  
  local_c = 0;
  uVar2 = DAT_1610_2d14;
  iVar1 = GETDC();
  local_a = iVar1;
  DAT_1610_2d2e = FUN_1138_00c0(&local_e,unaff_SS,iVar1);
  DAT_1610_060a = (uint)((DAT_1610_0020 & 0x10) != 0);
  if ((local_d & 1) == 0) {
    DAT_1610_0766 = 0;
  }
  else {
    iVar1 = local_a;
    DAT_1610_0766 = GETDEVICECAPS(0x1138,0x68);
    if (0x100 < DAT_1610_0766) {
      DAT_1610_0766 = 0x100;
    }
  }
  FUN_12a0_09e4(iVar1,uVar2);
  puVar6 = (uint *)0x1078;
  DAT_1610_0620 = FUN_1078_0e9c(0x1e0,0x20000);
  if (DAT_1610_0620 != 0) {
    DAT_1610_061c = GLOBALLOCK(0x1078,DAT_1610_0620);
    _DAT_1610_061e = in_DX;
    DAT_1610_0622 = 0x1e0;
    DAT_1610_0616 = 0;
    _DAT_1610_0612 = 0;
    DAT_1610_0618 = 0;
    uVar2 = GETDEVICECAPS();
    uStack_28 = CONCAT22(uVar2,local_a);
    iVar1 = GETDEVICECAPS((uint *)&UINT_1610_1740,8);
    DAT_1610_075e = (ulong)((long)iVar1 * 1000) / uStack_28;
    uVar2 = GETDEVICECAPS((uint *)&UINT_1610_1740,6);
    puVar6 = (uint *)&UINT_1610_1740;
    iVar1 = local_a;
    iVar3 = GETDEVICECAPS((uint *)&UINT_1610_1740,10);
    DAT_1610_0762 = (ulong)((long)iVar3 * 1000) / CONCAT22(uVar2,iVar1);
    iVar1 = FUN_12b8_209a(0x400,0x666,0x1610,0x66a,0x1610);
    if (iVar1 != 0) {
      iVar1 = FUN_12b8_209a(0x200,0x634,0x1610,0x632,0x1610);
      puVar4 = DAT_1610_0636;
      if (iVar1 != 0) {
        local_6 = DAT_1610_0636;
        iVar1 = 0;
        piVar5 = (int *)(DAT_1610_0634 + 0x28);
        do {
          *piVar5 = iVar1;
          iVar1 = iVar1 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar1 < 0x100);
        DAT_1610_063a = 0;
        DAT_1610_0638 = 0;
        DAT_1610_063e = 0;
        DAT_1610_0640 = 0;
        if (DAT_1610_2d2e == 4) {
          local_12 = 0xffff00;
          uVar2 = GETNEARESTCOLOR((uint *)&UINT_1610_1740,0xff00,0xff);
          local_6 = &local_16;
          local_14._0_1_ = (char)puVar4;
          local_16._1_1_ = (char)((uint)uVar2 >> 8);
          local_16 = uVar2;
          local_14 = puVar4;
          if ((local_16._1_1_ == (char)local_14) &&
             (local_16._0_1_ = (char)uVar2, local_16._1_1_ == (char)local_16)) {
            DAT_1610_2dd6 = 1;
            DAT_1610_2dd4 = 0;
          }
          else {
            DAT_1610_2dd6 = 0;
            DAT_1610_2dd4 = (uint)((local_d & 1) == 0);
          }
        }
        DAT_1610_060c = (uint)((local_d & 2) != 0);
        FUN_12b8_1cc2();
        puVar6 = (uint *)&UINT_1610_1740;
        iVar1 = local_a;
        DAT_1610_0610 = CREATECOMPATIBLEDC();
        if (DAT_1610_0610 != 0) {
          FUN_10b8_0890();
          FUN_15b0_0b22(iVar1);
          local_c = 1;
          puVar6 = (uint *)0x1138;
          iVar1 = FUN_1138_0044(0x78);
          if (puVar4 != (undefined2 *)0x0 || iVar1 != 0) {
            FUN_12b0_13e6();
            FUN_12b0_1556(iVar1,puVar4);
            FUN_12b0_0f18();
            puVar6 = (uint *)0x1130;
            FUN_1130_0c7c(iVar1,puVar4);
          }
        }
      }
    }
  }
  if (local_a != 0) {
    RELEASEDC(puVar6,local_a);
  }
  return local_c;
}


