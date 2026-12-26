
/* ==== FUN_1110_11dc @ 1110:11dc ==== 
 * signature: undefined __cdecl16far FUN_1110_11dc(void)
 * body: 1110:11dc-1110:13d8;1110:13da-1110:1486;1110:1488-1110:14d3
 */

void __cdecl16far FUN_1110_11dc(void)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  long lVar9;
  undefined4 local_40;
  undefined1 local_3c [8];
  int local_34;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined2 local_a;
  int local_8 [2];
  undefined2 local_4;
  
  DAT_1610_0d54 = 1;
  DAT_1610_0d56 = 2;
  cVar2 = FUN_1450_2690();
  if (cVar2 != '\0') {
    DAT_1610_0d54 = 0x18;
    DAT_1610_0d56 = 0x19;
  }
  *(undefined1 *)((int)DAT_1610_29f0 + 0x3bd) = 0;
  local_40 = (undefined4 *)CONCAT22(DAT_1610_20f0,(undefined4 *)0x70de);
  *(undefined4 *)((int)DAT_1610_29f0 + 0x388) = *(undefined4 *)0x70de;
  *(undefined1 *)((int)DAT_1610_29f0 + 0x393) = 0;
  uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  *(undefined2 *)((int)DAT_1610_29f0 + 0x378) = *(undefined2 *)((int)DAT_1610_29f0 + 0x376);
  uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  uVar8 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1438 + (int)DAT_1610_29f8);
  uVar1 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1434 + (int)DAT_1610_29f8);
  uVar8 = FUN_1110_1a3c(local_3c,unaff_SS,(int)uVar1,(int)((ulong)uVar1 >> 0x10),(int)uVar8,
                        (int)((ulong)uVar8 >> 0x10),*local_40,DAT_1610_29f8);
  uVar6 = (undefined2)((ulong)uVar8 >> 0x10);
  *(undefined2 *)((int)DAT_1610_29f0 + 0x376) = (int)uVar8;
  if (*(char *)((int)DAT_1610_29f0 + 0x39b) != '\0') {
    uVar4 = FUN_1010_0410();
    uVar7 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar5 = (int)DAT_1610_29f0;
    *(undefined2 *)(iVar5 + 0xa2) = uVar4;
    *(undefined2 *)(iVar5 + 0xa4) = uVar6;
  }
  *(undefined1 *)((int)DAT_1610_29f0 + 0x392) = 1;
  *(undefined1 *)((int)DAT_1610_29f0 + 0x391) = 0;
  cVar2 = FUN_1110_039c();
  if ((cVar2 != '\0') || (*(char *)((int)DAT_1610_29f0 + 0x391) != '\0')) goto LAB_1110_14c6;
  if (local_34 != 0) {
    FUN_1110_0b52(&local_10,unaff_SS,local_8,unaff_SS,&local_14,unaff_SS,local_3c,unaff_SS);
    FUN_1110_01d2(1,DAT_1610_0d54,local_8[0],local_10);
    if (*(char *)((int)DAT_1610_29f0 + 0x393) != '\0') goto LAB_1110_14c6;
    if (*(int *)((int)local_10 + 0x16e6) == local_8[0]) {
LAB_1110_131e:
      if (*(int *)((int)local_10 + 0x16ee) != local_8[0]) {
        cVar2 = FUN_1020_0f0a();
        if (cVar2 != '\0') goto LAB_1110_133d;
      }
    }
    else {
      cVar2 = FUN_1020_0f0a();
      if (cVar2 == '\0') goto LAB_1110_131e;
LAB_1110_133d:
      FUN_1600_5956();
      FUN_14d8_0b56();
    }
    cVar2 = FUN_13a8_025a(0x70d4,0x1608,local_8[0],local_10);
    if (cVar2 != '\0') {
LAB_1110_13cb:
      FUN_1168_0844(local_3c,unaff_SS);
      return;
    }
    iVar5 = local_8[0] * 8 + (int)local_10;
    local_a = local_10._2_2_;
    lVar9 = FUN_1010_02c0(local_14);
    local_4 = (undefined2)((ulong)lVar9 >> 0x10);
    if ((lVar9 != 0) &&
       ((*(char *)((int)lVar9 + 0xe) == '\x03' || (*(char *)((int)lVar9 + 0xe) == '\f')))) {
      cVar2 = FUN_14e0_16a6(iVar5 + 0xac8,local_a,(int)*local_40,(int)((ulong)*local_40 >> 0x10),
                            *(undefined2 *)((int)DAT_1610_29f0 + 0x376),local_14,local_10);
      if (cVar2 != '\0') {
        FUN_1220_0868();
        goto LAB_1110_13cb;
      }
    }
    FUN_1168_0844(local_3c,unaff_SS);
  }
  uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if (*(char *)((int)DAT_1610_29f8 + 0x16ec) != '\0') {
    cVar2 = FUN_1028_0e18(CONCAT22(uVar6,(int)DAT_1610_29f8 + 0x16de),*local_40);
    if (cVar2 != '\0') {
      FUN_1010_0546(&local_18,unaff_SS);
      FUN_1010_0592(*(undefined4 *)0x9152);
      uVar3 = FUN_1050_2096();
      uVar6 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      iVar5 = (int)DAT_1610_29f8;
      local_4._1_1_ = uVar3;
      cVar2 = FUN_14e0_16a6(iVar5 + 0x16de,uVar6,(int)*local_40,(int)((ulong)*local_40 >> 0x10),0,
                            *(undefined4 *)(iVar5 + 0x16e8),iVar5,uVar6);
      if (cVar2 == '\0') {
        FUN_14e0_0052(local_4._1_1_,*(undefined4 *)((int)DAT_1610_29f8 + 0x16e8),*local_40);
      }
      FUN_1010_0592(local_18);
      goto LAB_1110_14c6;
    }
  }
  uVar6 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (*(int *)((int)DAT_1610_29f0 + 0x376) < 1) {
    if (*(char *)((int)DAT_1610_29f0 + 0x399) != '\0') {
      FUN_1600_18ba();
    }
    FUN_1038_008c();
  }
  else {
    cVar2 = FUN_1110_0c7e(local_3c,unaff_SS);
    if (cVar2 == '\0') {
      FUN_1110_0dd8(local_3c,unaff_SS);
    }
  }
LAB_1110_14c6:
  *(undefined1 *)((int)DAT_1610_29f0 + 0x392) = 0;
  return;
}


