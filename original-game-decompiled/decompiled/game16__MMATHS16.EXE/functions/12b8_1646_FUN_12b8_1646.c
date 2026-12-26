
/* ==== FUN_12b8_1646 @ 12b8:1646 ==== 
 * signature: undefined __cdecl16far FUN_12b8_1646(void)
 * body: 12b8:1646-12b8:1686;12b8:1688-12b8:18ac;12b8:18ae-12b8:1ba6;12b8:1ba8-12b8:1c6d
 */

void __cdecl16far FUN_12b8_1646(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  undefined2 unaff_SS;
  bool bVar14;
  bool bVar15;
  long lVar16;
  undefined4 local_5e;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined1 local_4e [4];
  int local_4a;
  int local_48;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined4 local_3a;
  undefined1 local_36 [2];
  undefined1 local_34 [2];
  undefined1 local_32 [2];
  undefined1 local_30 [2];
  uint local_2e;
  undefined2 local_2c;
  uint local_2a [2];
  undefined2 local_26;
  undefined2 local_24;
  int local_22;
  undefined2 local_20;
  uint local_1e;
  undefined4 local_1c;
  int local_18;
  int *local_16;
  undefined4 local_12;
  int local_e;
  int local_c;
  uint local_a;
  int local_8;
  int iStack_6;
  int local_4;
  
  local_8 = 0;
  local_e = 0;
  local_22 = 0;
  local_c = 0;
  local_18 = 0;
  iStack_6 = 0;
  local_1c = 0;
  local_16 = (int *)0x0;
  local_12 = (int *)0x0;
  iVar3 = ISWINDOWVISIBLE();
  if (iVar3 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = *(undefined2 *)&DAT_1610_2d16;
  }
  puVar12 = (uint *)&UINT_1610_1740;
  local_4 = GETDC((uint *)&UINT_1610_1740,local_24);
  if (local_4 != 0) {
    FUN_10b8_0890(local_4);
    iVar3 = local_4;
    local_1e = GETDEVICECAPS(0x10b8,0x26);
    puVar12 = (uint *)&UINT_1610_1740;
    iStack_6 = CREATECOMPATIBLEDC((uint *)&UINT_1610_1740,local_4,iVar3);
    if (iStack_6 != 0) {
      FUN_10b8_0890(iStack_6);
      SETBKMODE(0x10b8,2);
      SETROP2();
      puVar12 = (uint *)&UINT_1610_1740;
      local_e = CREATECOMPATIBLEBITMAP((uint *)&UINT_1610_1740,0x200020);
      if (local_e != 0) {
        puVar12 = (uint *)&UINT_1610_1740;
        local_22 = SELECTOBJECT((uint *)&UINT_1610_1740,local_e);
        if (local_22 != 0) {
          BITBLT((uint *)&UINT_1610_1740,0x20,0xcc,0,0,local_4,0x20,0x20,0,0);
          puVar12 = (uint *)&UINT_1610_1740;
          iVar3 = local_4;
          iVar4 = CREATECOMPATIBLEBITMAP((uint *)&UINT_1610_1740,0x10,0x10);
          local_8 = iVar4;
          if (iVar4 != 0) {
            puVar12 = (uint *)&UINT_1610_1740;
            iVar5 = GETOBJECT((uint *)&UINT_1610_1740,local_4e,unaff_SS,0xe);
            if (iVar5 != 0) {
              puVar12 = (uint *)&UINT_1610_1740;
              iVar5 = iStack_6;
              iVar6 = SELECTOBJECT((uint *)&UINT_1610_1740,local_8);
              if (iVar6 != 0) {
                uVar8 = local_4a * local_48;
                puVar12 = (uint *)0x1078;
                local_a = uVar8;
                iVar6 = FUN_1078_0e9c(uVar8,0,2);
                local_1c = CONCAT22(local_1c._2_2_,iVar6);
                if (iVar6 != 0) {
                  puVar12 = (uint *)&UINT_1610_1740;
                  local_12 = (int *)GLOBALLOCK(0x1078,iVar6,iVar5,iVar4,iVar3);
                  if (local_12 != (int *)0x0) {
                    puVar12 = (uint *)0x1078;
                    iVar3 = FUN_1078_0e9c(uVar8,0,0x42);
                    local_1c = CONCAT22(iVar3,(int)local_1c);
                    if (iVar3 != 0) {
                      puVar12 = (uint *)&UINT_1610_1740;
                      local_16 = (int *)GLOBALLOCK(0x1078,iVar3);
                      if (local_16 != (int *)0x0) {
                        local_40 = 0;
                        local_3e = 0;
                        local_3c = 0;
                        puVar12 = (uint *)0x1080;
                        local_c = FUN_1080_002e(0,0,0,0,0,0,(int)*(undefined4 *)&DAT_1610_29e4,
                                                (int)((ulong)*(undefined4 *)&DAT_1610_29e4 >> 0x10))
                        ;
                        if (local_c != 0) {
                          puVar12 = (uint *)&UINT_1610_1740;
                          local_18 = SELECTOBJECT(0x1080,local_c);
                          if (local_18 != 0) {
                            iVar3 = FUN_12b8_0e48(local_a,(int *)local_16,
                                                  (int)((ulong)local_16 >> 0x10),(int *)local_12,
                                                  (int)((ulong)local_12 >> 0x10),0x76e,unaff_SS,
                                                  local_8,0,0xff,0xff,0,local_18,local_c,iStack_6,
                                                  local_4);
                            FUN_12b8_160a(local_e,iStack_6,local_4);
                            if (iVar3 != 0) {
                              if (*(int *)&DAT_1610_076e == 0) {
                                iVar3 = FUN_12b8_0e48(local_a,(int *)local_16,
                                                      (int)((ulong)local_16 >> 0x10),(int *)local_12
                                                      ,(int)((ulong)local_12 >> 0x10),0x772,unaff_SS
                                                      ,local_8,0xffff,0,0,0,local_18,local_c,
                                                      iStack_6,local_4);
                                FUN_12b8_160a(local_e,iStack_6,local_4);
                                if (iVar3 == 0) goto LAB_12b8_1bc4;
                                iVar3 = FUN_12b8_0e48(local_a,(int *)local_16,
                                                      (int)((ulong)local_16 >> 0x10),(int *)local_12
                                                      ,(int)((ulong)local_12 >> 0x10),0x770,unaff_SS
                                                      ,local_8,0xffff,0xff,0,0,local_18,local_c,
                                                      iStack_6,local_4);
                                FUN_12b8_160a(local_e,iStack_6,local_4);
                                if (iVar3 == 0) goto LAB_12b8_1bc4;
                              }
                              else {
                                *(undefined2 *)&DAT_1610_0770 = 1;
                                *(undefined2 *)&DAT_1610_0772 = 1;
                              }
                              if ((*(int *)&DAT_1610_076e == 0) ||
                                 (iVar3 = FUN_12b8_0f5e(local_a,(int *)local_16,
                                                        (int)((ulong)local_16 >> 0x10),
                                                        (int *)local_12,
                                                        (int)((ulong)local_12 >> 0x10),local_8,
                                                        iStack_6,local_4), iVar3 != 0)) {
                                iVar3 = FUN_12b8_108a(local_a,(int *)local_16,
                                                      (int)((ulong)local_16 >> 0x10),(int *)local_12
                                                      ,(int)((ulong)local_12 >> 0x10),local_8,
                                                      iStack_6,local_4);
                                FUN_12b8_160a(local_e,iStack_6,local_4);
                                if (iVar3 != 0) {
                                  *(uint *)&DAT_1610_060c = (uint)((local_1e & 0x200) != 0);
                                  uVar10 = (uint)((local_1e & 0x80) != 0);
                                  *(uint *)&DAT_1610_2d3c = uVar10;
                                  *(undefined2 *)&DAT_1610_2d46 = 0;
                                  if (uVar10 != 0) {
                                    local_3a = 0;
                                    uVar10 = 0;
                                    local_2c = 0;
                                    local_1e = 0;
                                    local_20 = *(undefined2 *)&DAT_1610_07f6;
                                    *(int *)&DAT_1610_07f6 = local_4;
                                    puVar12 = (uint *)0x12b0;
                                    iVar3 = FUN_12b0_1d1e(&local_3a,unaff_SS,&local_2c,unaff_SS,
                                                          local_4e,unaff_SS,local_8);
                                    if ((iVar3 != 0) &&
                                       (iVar3 = FUN_12b8_0026(local_36,unaff_SS,local_34,unaff_SS,
                                                              &local_2e,unaff_SS,local_2a,unaff_SS,
                                                              local_32,unaff_SS,local_30,unaff_SS,
                                                              (int)local_3a,
                                                              (int)((ulong)local_3a >> 0x10)),
                                       iVar3 != 0)) {
                                      lVar16 = FUN_1138_03fa((int)((ulong)local_2e *
                                                                  (ulong)local_2a[0]),
                                                             (int)((ulong)local_2e *
                                                                   (ulong)local_2a[0] >> 0x10));
                                      local_26 = (undefined2)((ulong)lVar16 >> 0x10);
                                      if (lVar16 != 0) {
                                        uVar10 = GETDIBITS();
                                        local_1e = SETDIBITS((uint *)&UINT_1610_1740,0,(int)local_3a
                                                             ,(int)((ulong)local_3a >> 0x10),
                                                             (int)lVar16,local_26,local_2a[0] >> 1,0
                                                             ,local_8);
                                        FUN_1138_005a((int)lVar16,local_26);
                                      }
                                      puVar12 = (uint *)0x1138;
                                      if ((local_2a[0] >> 1 == uVar10) &&
                                         (local_2a[0] >> 1 == local_1e)) {
                                        *(undefined2 *)&DAT_1610_2d46 = 1;
                                      }
                                      if ((uVar10 == 0) || (local_1e == 0)) {
                                        *(undefined2 *)&DAT_1610_2d3c = 0;
                                      }
                                    }
                                    FUN_12b8_0000(local_2c);
                                    *(undefined2 *)&DAT_1610_07f6 = local_20;
                                  }
                                  iVar3 = *(int *)&DAT_1610_2d46;
                                  *(int *)0x768 = iVar3;
                                  if (iVar3 == 0) {
                                    *(undefined2 *)&DAT_1610_076e = 0;
                                    *(undefined2 *)&DAT_1610_0772 = 0;
                                  }
                                  *(undefined2 *)0x76a = 0;
                                  iVar3 = local_4;
                                  SELECTOBJECT(puVar12,local_18);
                                  DELETEOBJECT((uint *)&UINT_1610_1740,local_c,iVar3);
                                  local_40 = 0;
                                  local_3e = 0;
                                  local_3c = 0;
                                  puVar12 = (uint *)0x1080;
                                  local_c = FUN_1080_002e(0,0,0,0,0,0,
                                                          (int)*(undefined4 *)&DAT_1610_2950,
                                                          (int)((ulong)*(undefined4 *)&DAT_1610_2950
                                                               >> 0x10));
                                  if (local_c != 0) {
                                    SELECTOBJECT(0x1080,local_c);
                                    SETTEXTCOLOR((uint *)&UINT_1610_1740,0,0);
                                    SETBKCOLOR();
                                    uVar7 = SELECTOBJECT();
                                    RECTANGLE((uint *)&UINT_1610_1740,0x11,0x11,0);
                                    SELECTOBJECT((uint *)&UINT_1610_1740,uVar7);
                                    BITBLT((uint *)&UINT_1610_1740,0x20,0xcc,0,0,local_4,0x10,0x10,0
                                           ,0);
                                    puVar12 = (uint *)&UINT_1610_1740;
                                    lVar16 = GETBITMAPBITS((uint *)&UINT_1610_1740,(int *)local_12,
                                                           (int)((ulong)local_12 >> 0x10),uVar8,0);
                                    if (lVar16 != 0) {
                                      FUN_12b8_160a(local_e,iStack_6,local_4);
                                      local_5e = 0;
                                      local_58 = 0;
                                      local_52 = 0;
                                      local_5a = 0x10;
                                      local_56 = 0x10;
                                      local_54 = 0x10;
                                      local_50 = 0x10;
                                      uVar7 = SELECTOBJECT((uint *)&UINT_1610_1740,
                                                           *(undefined2 *)&DAT_1610_07d2);
                                      POLYGON((uint *)&UINT_1610_1740,4,&local_5e,unaff_SS);
                                      SELECTOBJECT((uint *)&UINT_1610_1740,uVar7);
                                      BITBLT((uint *)&UINT_1610_1740,0xcc0020,0,local_4,0x10,0x10,0,
                                             0);
                                      puVar12 = (uint *)&UINT_1610_1740;
                                      lVar16 = GETBITMAPBITS();
                                      if (lVar16 != 0) {
                                        FUN_12b8_160a(local_e,iStack_6,local_4);
                                        uVar7 = (undefined2)((ulong)local_16 >> 0x10);
                                        piVar9 = (int *)local_16;
                                        uVar8 = local_a >> 1;
                                        bVar14 = true;
                                        piVar11 = (int *)local_12;
                                        do {
                                          if (uVar8 == 0) break;
                                          uVar8 = uVar8 - 1;
                                          piVar2 = piVar11;
                                          piVar11 = piVar11 + 1;
                                          piVar1 = piVar9;
                                          piVar9 = piVar9 + 1;
                                          bVar14 = *piVar1 == *piVar2;
                                        } while (bVar14);
                                        bVar15 = false;
                                        if (bVar14) {
                                          iVar3 = uVar8 + ((local_a & 1) != 0);
                                          bVar15 = iVar3 == 0;
                                          do {
                                            if (iVar3 == 0) break;
                                            iVar3 = iVar3 + -1;
                                            piVar2 = piVar11;
                                            piVar11 = (int *)((int)piVar11 + 1);
                                            piVar1 = piVar9;
                                            piVar9 = (int *)((int)piVar9 + 1);
                                            bVar15 = (char)*piVar1 == (char)*piVar2;
                                          } while (bVar15);
                                        }
                                        *(uint *)&DAT_1610_076c = (uint)!bVar15;
                                        puVar12 = (uint *)&UINT_1610_1740;
                                        iVar3 = SELECTOBJECT((uint *)&UINT_1610_1740,local_e);
                                        if (iVar3 != 0) {
                                          FUN_12b8_1476(local_4);
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_12b8_1bc4:
  puVar13 = puVar12;
  if (local_12 != (int *)0x0) {
    puVar13 = (uint *)&UINT_1610_1740;
    GLOBALUNLOCK(puVar12,(int)local_1c);
  }
  if ((int)local_1c != 0) {
    puVar13 = (uint *)0x10c0;
    FUN_10c0_079a((int)local_1c);
  }
  puVar12 = puVar13;
  if (local_16 != (int *)0x0) {
    puVar12 = (uint *)&UINT_1610_1740;
    GLOBALUNLOCK(puVar13,local_1c._2_2_);
  }
  if (local_1c._2_2_ != 0) {
    puVar12 = (uint *)0x10c0;
    FUN_10c0_079a(local_1c._2_2_);
  }
  puVar13 = puVar12;
  if (local_18 != 0) {
    puVar13 = (uint *)&UINT_1610_1740;
    SELECTOBJECT(puVar12,local_18);
  }
  puVar12 = puVar13;
  if (local_c != 0) {
    puVar12 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar13,local_c);
  }
  puVar13 = puVar12;
  if (local_22 != 0) {
    puVar13 = (uint *)&UINT_1610_1740;
    SELECTOBJECT(puVar12,local_22);
  }
  puVar12 = puVar13;
  if (local_8 != 0) {
    puVar12 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar13,local_8);
  }
  puVar13 = puVar12;
  if (local_e != 0) {
    puVar13 = (uint *)&UINT_1610_1740;
    DELETEOBJECT(puVar12,local_e);
  }
  puVar12 = puVar13;
  if (iStack_6 != 0) {
    puVar12 = (uint *)&UINT_1610_1740;
    DELETEDC(puVar13,iStack_6);
  }
  if (local_4 != 0) {
    RELEASEDC(puVar12,local_4);
  }
  return;
}


