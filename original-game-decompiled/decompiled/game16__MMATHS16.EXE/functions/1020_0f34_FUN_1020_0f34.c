
/* ==== FUN_1020_0f34 @ 1020:0f34 ==== 
 * signature: undefined __stdcall16far FUN_1020_0f34(void)
 * body: 1020:0f34-1020:1268;1020:126a-1020:1373
 */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void __stdcall16far FUN_1020_0f34(int param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  uint uVar8;
  ulong uVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 unaff_SS;
  undefined4 local_4a;
  undefined4 uStack_46;
  undefined1 local_42 [8];
  undefined1 local_3a [8];
  undefined4 local_32;
  undefined4 uStack_2e;
  undefined4 local_2a [2];
  undefined1 local_22 [8];
  undefined4 local_1a;
  undefined1 local_15;
  char *local_14;
  undefined4 local_10;
  int local_c;
  undefined1 local_a [2];
  uint local_8;
  undefined4 local_6;
  
  local_6 = (char *)(ulong)(uint3)local_6;
  uVar4 = FUN_1018_0660(0x9172,0x1608);
  if ((char)uVar4 != '\0') {
    return;
  }
  uVar11 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (*(char *)((int)DAT_1610_29f0 + 0x3c2) != '\0') {
    return;
  }
  *(undefined1 *)((int)DAT_1610_29f0 + 0x3c2) = 1;
  local_15 = DAT_1610_2e0e;
  DAT_1610_2d6c = 0;
  DAT_1610_2e06 = param_2;
  DAT_1610_2e0e = 1;
  local_1a = DAT_1610_29f8;
  FUN_1020_09d6(local_3a,unaff_SS,&local_32,unaff_SS,local_2a,unaff_SS,(int)DAT_1610_29f8,
                (int)((ulong)DAT_1610_29f8 >> 0x10),(int)CONCAT31((uint3)(byte)((uint)uVar4 >> 8),1)
               );
  FUN_1028_04be();
  cVar3 = FUN_1020_0e50((int)local_1a + 0x147c,(int)((ulong)local_1a >> 0x10));
  if (cVar3 == '\0') {
    local_14 = (char *)*(undefined4 *)((int)local_1a + 0x147c);
    local_10 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1480 + (int)local_1a);
    puVar5 = (undefined4 *)
             FUN_1028_0460(local_22,(int)DAT_1610_29f8 + 0x1444,(int)((ulong)DAT_1610_29f8 >> 0x10),
                           &local_14,unaff_SS);
    local_14 = (char *)*puVar5;
    local_10 = puVar5[1];
    local_c = 6;
    iVar10 = 6;
    uVar4 = (int)local_1a;
    do {
      cVar3 = FUN_1020_0f0a(iVar10,&local_14,unaff_SS);
      if (cVar3 != '\0') {
        if (local_6._3_1_ == '\0') {
          cVar3 = FUN_13a8_0706(iVar10,uVar4,local_1a._2_2_);
          if (cVar3 == '\0') {
            local_6 = (char *)((ulong)local_6 & 0xffffff);
            goto LAB_1020_102a;
          }
        }
        local_6 = (char *)CONCAT13(1,(uint3)local_6);
      }
LAB_1020_102a:
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x36);
  }
  FUN_1018_0e38((-(local_6._3_1_ == '\0') & 1U) + 8);
  FUN_1020_0560(local_42,unaff_SS,0x9172,0x1608);
  local_c = 0;
  if (0 < DAT_1610_2d6c) {
    local_6 = (char *)((ulong)local_6 & 0xffff);
    do {
      local_4a = *(undefined4 *)(*DAT_1610_2a34 + local_6._2_2_);
      uStack_46 = ((undefined4 *)(*DAT_1610_2a34 + local_6._2_2_))[1];
      if (param_1 == 0) {
        FUN_1040_04fc(local_2a[0],(int)local_2a[1],(int)((ulong)local_2a[1] >> 0x10),&local_4a,
                      unaff_SS,(int)local_1a,(int)((ulong)local_1a >> 0x10));
      }
      FUN_1030_01d0(&local_4a,unaff_SS);
      local_6 = (char *)CONCAT22(local_6._2_2_ + 8,(char *)local_6);
      local_c = local_c + 1;
    } while (local_c < DAT_1610_2d6c);
  }
  FUN_1018_0484(local_42,unaff_SS,0x9172,0x1608);
  if (((param_2 != '\0') && (param_1 == 0)) && (local_c = 0, 0 < DAT_1610_2d6c)) {
    local_6 = (char *)((ulong)local_6 & 0xffff);
    do {
      local_4a = *(undefined4 *)(*DAT_1610_2a34 + local_6._2_2_);
      uStack_46 = ((undefined4 *)(*DAT_1610_2a34 + local_6._2_2_))[1];
      FUN_1010_0b22(&local_4a,unaff_SS,0x913e,0x1608,&local_4a,unaff_SS);
      FUN_1040_07f2(&local_4a,unaff_SS,0x913c,0x1608);
      local_6 = (char *)CONCAT22(local_6._2_2_ + 8,(char *)local_6);
      local_c = local_c + 1;
    } while (local_c < DAT_1610_2d6c);
  }
  if (param_1 == 1) {
    uVar4 = 0x913e;
  }
  else {
    if (param_1 != 2) goto LAB_1020_114b;
    uVar4 = 0x914a;
  }
  FUN_10d0_01aa(uVar4,0x1608);
LAB_1020_114b:
  cVar3 = FUN_1020_0e50(&local_32,unaff_SS);
  if (cVar3 == '\0') {
    uVar9 = ZEXT24(local_a);
    puVar5 = (undefined4 *)
             FUN_1028_0460(local_a,(int)DAT_1610_29f8 + 0x1444,(int)((ulong)DAT_1610_29f8 >> 0x10),
                           &local_32,unaff_SS);
    local_32 = *puVar5;
    uStack_2e = puVar5[1];
    DAT_1610_2e0e = DAT_1610_2e1d;
    local_c = 6;
    uVar4 = (undefined2)((ulong)local_1a >> 0x10);
    local_10 = CONCAT22(uVar4,(int)local_1a + 0xaf8);
    local_14 = (char *)CONCAT22(uVar4,(char *)((int)local_1a + 0x678));
    iVar10 = 6;
    do {
      cVar3 = FUN_1020_0f0a(iVar10,&local_32,unaff_SS);
      uVar8 = (uint)uVar9;
      if (cVar3 != '\0') {
        local_6 = local_14;
        if (*(long *)((int)*DAT_1610_2a9c + 8) < 2) {
          if (*local_14 == '\x10') {
            uVar6 = FUN_1010_02c0((int)*(undefined4 *)((char *)local_14 + 2),
                                  (int)((ulong)*(undefined4 *)((char *)local_14 + 2) >> 0x10));
            uVar9 = (ulong)(uVar8 | uVar6);
            local_8 = uVar8;
            if ((((uVar8 | uVar6) == 0) || (*(char *)(uVar6 + 0xe) == '\t')) ||
               ((*(char *)(uVar6 + 0xe) == '\x02' ||
                ((*(char *)(uVar6 + 0xe) == '\n' || (*(char *)(uVar6 + 0xe) == '\x0f'))))))
            goto LAB_1020_126a;
          }
          FUN_1020_0560(local_22,unaff_SS,0x9172,0x1608);
          FUN_1010_0b22(local_a,unaff_SS,0x913e,0x1608,(int)local_10,(int)((ulong)local_10 >> 0x10))
          ;
          FUN_1018_0596(local_a,unaff_SS);
          FUN_1038_0490((int)local_1a,(int)((ulong)local_1a >> 0x10),iVar10);
          FUN_1040_06c0(local_a,unaff_SS);
          FUN_1018_0484(local_22,unaff_SS,0x9172,0x1608);
          FUN_1040_07f2(local_a,unaff_SS,0x913c,0x1608);
        }
        else {
LAB_1020_126a:
          FUN_10a0_1ee0(1,iVar10);
        }
        FUN_1030_01d0((int)local_10,(int)((ulong)local_10 >> 0x10));
      }
      local_10 = CONCAT22(local_10._2_2_,(int)local_10 + 8);
      local_14 = (char *)CONCAT22(local_14._2_2_,(char *)local_14 + 0x18);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x36);
  }
  cVar3 = FUN_1020_0e50((int)local_1a + 0x147c,(int)((ulong)local_1a >> 0x10));
  if (cVar3 == '\0') {
    local_14 = (char *)*(undefined4 *)((int)local_1a + 0x147c);
    local_10 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1480 + (int)local_1a);
    puVar5 = (undefined4 *)
             FUN_1028_0460(local_22,(int)DAT_1610_29f8 + 0x1444,(int)((ulong)DAT_1610_29f8 >> 0x10),
                           &local_14,unaff_SS);
    local_14 = (char *)*puVar5;
    local_10 = puVar5[1];
    local_c = 6;
    pcVar7 = (char *)((int)local_1a + 0xaf8);
    local_6 = (char *)CONCAT22((int)((ulong)local_1a >> 0x10),pcVar7);
    iVar10 = 6;
    do {
      cVar3 = FUN_1020_0f0a(iVar10,&local_14,unaff_SS);
      if (cVar3 != '\0') {
        FUN_1030_01d0(pcVar7,local_6._2_2_);
      }
      pcVar7 = pcVar7 + 8;
      iVar10 = iVar10 + 1;
    } while (iVar10 < 0x36);
  }
  FUN_1018_04d8((int)local_1a,(int)((ulong)local_1a >> 0x10));
  if ((param_1 == 0) && ((DAT_1610_2e05 != '\0' || (cVar3 = FUN_1158_07a4(), cVar3 != '\0')))) {
    FUN_1020_0474((int)local_1a,(int)((ulong)local_1a >> 0x10));
    FUN_1020_04d0((int)local_1a,(int)((ulong)local_1a >> 0x10));
    uVar4 = (undefined2)((ulong)local_1a >> 0x10);
    iVar10 = (int)local_1a;
    uVar1 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_1470 + iVar10);
    uVar2 = *(undefined4 *)((int)(undefined2 *)&DAT_1610_146c + iVar10);
    FUN_1018_06ae(iVar10,uVar4,0x70d4,0x1608,(int)uVar2,(int)((ulong)uVar2 >> 0x10),(int)uVar1,
                  (int)((ulong)uVar1 >> 0x10),0x29);
  }
  DAT_1610_2e0e = local_15;
  *(undefined1 *)((int)DAT_1610_29f0 + 0x3c2) = 0;
  return;
}


