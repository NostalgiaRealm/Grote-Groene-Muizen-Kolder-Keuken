
/* ==== DISPLAYGRAPHICS @ 1008:17e2 ==== 
 * signature: undefined __stdcall16far DISPLAYGRAPHICS(void)
 * body: 1008:17e2-1008:218d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far DISPLAYGRAPHICS(int param_1)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined2 uVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar14;
  undefined1 local_45c [1024];
  uint local_5c [8];
  uint local_4c;
  uint local_4a;
  int local_48;
  int local_46;
  undefined2 local_44;
  undefined2 local_42;
  uint local_40;
  uint local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  uint local_38;
  uint local_36;
  undefined2 local_34;
  undefined2 local_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  uint local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  undefined4 local_12;
  undefined2 local_e;
  int local_c;
  byte local_9;
  undefined2 local_8;
  int local_6;
  undefined2 local_4;
  
  uVar14 = 0x1018;
  if (DAT_1018_0540._2_2_ != 0 || (int)DAT_1018_0540 != 0) {
    iVar8 = param_1;
    iVar3 = GETDEVICECAPS(unaff_CS,0xe);
    iVar12 = param_1;
    iVar4 = GETDEVICECAPS(0x1088,0xc);
    iVar3 = iVar4 * iVar3 + 7;
    iVar3 = ((int)(iVar3 + (iVar3 >> 0xf & 7U)) >> 3) + 1;
    local_30 = iVar3 * 6;
    local_e = CREATECOMPATIBLEDC(0x1088,param_1,iVar12,iVar8,uVar14);
    uVar14 = 0x1088;
    local_1e = CREATECOMPATIBLEDC(0x1088,param_1);
    local_2e = iVar3 * 8;
    for (local_2c = 0; local_2c < 0x20; local_2c = local_2c + 1) {
      uVar13 = (undefined2)((ulong)DAT_1018_0540 >> 0x10);
      iVar12 = (int)DAT_1018_0540;
      if (*(int *)(local_2c * 0x20 + iVar12 + 2) == 0 && *(int *)(local_2c * 0x20 + iVar12) == 0)
      break;
      puVar10 = (uint *)(local_2c * 0x20 + iVar12);
      local_12 = (uint *)CONCAT22(uVar13,(uint *)local_12);
      if ((puVar10[0xd] != 0) || ((*(byte *)(DAT_1018_052a + 0x26) & 2) == 0)) {
        local_38 = puVar10[0xb];
        local_24 = local_38 & 2;
        local_36 = local_38 & 0x40;
        local_38 = local_38 & 0x400;
        if (local_38 == 0) {
          uVar11 = puVar10[7] + 10;
          local_18 = uVar11 + *puVar10;
          local_16 = (puVar10[8] + (uint)(0xfff5 < puVar10[7]) + (uint)CARRY2(uVar11,*puVar10)) *
                     0x100 + puVar10[1];
          FUN_1010_3316(*puVar10 + 10,puVar10[1] + (-(uint)(0xfff5 < *puVar10) & 0x8c),local_e,
                        DAT_1018_052a + 0x28,DAT_1018_052c);
          FUN_1010_3316(*puVar10 + 10,puVar10[1] + (-(uint)(0xfff5 < *puVar10) & 0x8c),local_1e,
                        0x488,0x1018);
          FUN_1010_3316(*puVar10 + 10,puVar10[1] + (-(uint)(0xfff5 < *puVar10) & 0x8c),param_1,0x4aa
                        ,0x1018);
          SETSTRETCHBLTMODE(0x1010,3);
          uVar14 = 0x1088;
          SETSTRETCHBLTMODE(0x1088,3);
        }
        local_9 = (byte)(puVar10[0xb] >> 7) & 7;
        local_22 = 0;
        local_1a = 0;
        local_14 = 0;
        local_20 = 0;
        local_1c = 0;
        local_2a = 1;
        if (1 < local_9) {
          local_2a = 0;
          local_22 = CREATECOMPATIBLEDC(uVar14,param_1);
          local_3e = puVar10[9];
          local_40 = puVar10[10];
          if (local_9 < 4) {
            local_4c = puVar10[9];
            local_48 = local_4c + puVar10[5];
          }
          else {
            local_4a = puVar10[10];
            local_46 = local_4a + puVar10[6];
          }
          if (local_9 == 2) {
            local_4a = 0;
            local_46 = puVar10[6] + puVar10[10];
            puVar10[10] = puVar10[10] +
                          ((int)(((1 - puVar10[6]) - puVar10[10]) - local_30) / local_30) * local_30
            ;
            local_20 = local_30 * 2;
            local_1a = local_30 * -2;
          }
          else if (local_9 == 3) {
            local_4a = puVar10[10];
            local_46 = DAT_1018_09ec;
            puVar10[10] = puVar10[10] +
                          ((int)((DAT_1018_09ec - local_4a) + local_30 + -1) / local_30) * local_30;
            local_20 = local_30 * 2;
            local_1a = 0;
          }
          else if (local_9 == 4) {
            local_4c = 0;
            local_48 = puVar10[5] + puVar10[9];
            puVar10[9] = puVar10[9] +
                         ((int)(((1 - puVar10[5]) - puVar10[9]) - local_2e) / local_2e) * local_2e;
            local_1c = local_2e * 2;
            local_14 = local_2e * -2;
          }
          else if (local_9 == 5) {
            local_4c = puVar10[9];
            local_48 = DAT_1018_09ea;
            puVar10[9] = puVar10[9] +
                         ((int)((DAT_1018_09ea - (local_4c - local_2e)) + -1) / local_2e) * local_2e
            ;
            local_1c = local_2e * 2;
            local_14 = 0;
          }
          iVar12 = local_48 - local_4c;
          iVar8 = local_46 - local_4a;
          local_42 = CREATECOMPATIBLEBITMAP(0x1088,iVar8,iVar12);
          local_44 = SELECTOBJECT(0x1088,local_42);
          uVar14 = 0x1088;
          BITBLT(0x1088,0x20,0xcc,local_4a,local_4c,param_1,iVar8,iVar12,0,0);
        }
        if (local_36 != 0) {
          puVar10[10] = 0;
          puVar10[9] = 0;
        }
        do {
          local_32 = CREATECOMPATIBLEBITMAP(uVar14,puVar10[6] + local_20,puVar10[5] + local_1c);
          local_34 = SELECTOBJECT(0x1088,local_32);
          if (local_9 == 1) {
            local_3a = CREATECOMPATIBLEBITMAP(0x1088,puVar10[6] + local_20,puVar10[5] + local_1c);
            local_3c = SELECTOBJECT(0x1088,local_3a);
            BITBLT(0x1088,0x20,0xcc,puVar10[10],puVar10[9],param_1,puVar10[6],puVar10[5],0,0);
          }
          if (local_38 == 0) {
            if (local_22 != 0) {
              BITBLT(0x1088,0x20,0xcc,(puVar10[10] - local_4a) + local_1a,
                     (puVar10[9] - local_4c) + local_14,local_22,puVar10[6] + local_20,
                     puVar10[5] + local_1c,0,0);
            }
            uVar14 = 0x1088;
            if (local_24 != 0) {
              if (local_22 == 0) {
                BITBLT(0x1088,0x20,0xcc,puVar10[10],puVar10[9],param_1,puVar10[6],puVar10[5],0,0);
              }
              uVar11 = *puVar10;
              uVar7 = *(int *)(uVar11 + 10) + 10;
              local_28 = uVar7 + uVar11;
              local_26 = (uint)CARRY2(uVar7,uVar11) * 0x100 + puVar10[1];
              FUN_1000_05a0(local_45c);
              iVar8 = local_28;
              local_c = 0;
              local_12 = (uint *)CONCAT22(local_12._2_2_,puVar10);
              iVar12 = 0;
              while( true ) {
                uVar13 = (undefined2)((ulong)local_12 >> 0x10);
                puVar10 = (uint *)local_12;
                if ((int)puVar10[4] <= iVar12) break;
                if (((*(char *)(iVar12 * 4 + iVar8) == -1) &&
                    (*(char *)(iVar12 * 4 + iVar8 + 1) == '\0')) &&
                   (*(char *)(iVar12 * 4 + iVar8 + 2) == '\0')) {
                  iVar3 = iVar12 * 4 + iVar8;
                  *(undefined1 *)(iVar3 + 2) = 0xff;
                  *(undefined1 *)(iVar3 + 1) = 0xff;
                }
                else {
                  FUN_1000_05fe(iVar12 * 4 + iVar8,local_26,0,3);
                }
                iVar12 = iVar12 + 1;
              }
              uVar14 = 0x1088;
              uVar9 = local_e;
              STRETCHDIBITS(0x1000,0xc6,0x88,0,*local_12 + 10,
                            puVar10[1] + (-(uint)(0xfff5 < *local_12) & 0x8c),local_18,local_16,
                            puVar10[3],puVar10[2],0,0,puVar10[6],puVar10[5],-local_1a,-local_14);
              iVar12 = local_28;
              local_c = 0;
              for (iVar8 = 0; puVar10 = (uint *)local_12, iVar8 < (int)puVar10[4]; iVar8 = iVar8 + 1
                  ) {
                if (((*(char *)(iVar8 * 4 + iVar12) == -1) &&
                    (*(char *)(iVar8 * 4 + iVar12 + 1) == -1)) &&
                   (*(char *)(iVar8 * 4 + iVar12 + 2) == -1)) {
                  FUN_1000_05fe(iVar8 * 4 + iVar12,local_26,0,3,uVar9);
                }
                else {
                  FUN_1000_05a0(iVar8 * 4 + iVar12,local_26,local_45c + iVar8 * 4);
                }
                uVar14 = 0x1000;
              }
            }
            if (local_24 == 0) {
              uVar13 = 0x20;
              uVar9 = 0xcc;
            }
            else {
              uVar13 = 0x86;
              uVar9 = 0xee;
            }
            STRETCHDIBITS(uVar14,uVar13,uVar9,0,*puVar10 + 10,
                          puVar10[1] + (-(uint)(0xfff5 < *puVar10) & 0x8c),local_18,local_16,
                          puVar10[3],puVar10[2],0,0,puVar10[6],puVar10[5],-local_1a,-local_14);
          }
          else {
            if (local_22 == 0) {
              uVar11 = puVar10[5];
              uVar7 = puVar10[6];
              uVar5 = puVar10[9];
              uVar6 = puVar10[10];
              iVar12 = param_1;
            }
            else {
              uVar11 = puVar10[5] + local_1c;
              uVar7 = puVar10[6] + local_20;
              uVar5 = (puVar10[9] - local_4c) + local_14;
              uVar6 = (puVar10[10] - local_4a) + local_1a;
              iVar12 = local_22;
            }
            BITBLT(0x1088,0x20,0xcc,uVar6,uVar5,iVar12,uVar7,uVar11,0,0);
            SETMAPMODE(0x1088,8);
            GETVIEWPORTEXTEX(0x1088,&local_6,unaff_SS);
            uVar14 = FUN_1000_0abe((long)(int)puVar10[5] * 0x32,puVar10[2],(int)puVar10[2] >> 0xf);
            uVar13 = FUN_1000_0abe((long)(int)puVar10[6] * 0x32,puVar10[3],(int)puVar10[3] >> 0xf);
            SETVIEWPORTEXTEX(0x1000,0,0,uVar13,uVar14);
            SETVIEWPORTORGEX(0x1088,0,0,-local_1a,-local_14);
            PLAYMETAFILE(0x1088,puVar10[0xf]);
            SETVIEWPORTEXTEX(0x1088,0,0,local_4,local_6);
            SETVIEWPORTORGEX(0x1088,0,0,0,0);
          }
          local_12 = (uint *)CONCAT22(local_12._2_2_,puVar10);
          for (uVar11 = 0; uVar11 < 8; uVar11 = uVar11 + 1) {
            local_5c[uVar11] = 0xff;
          }
          local_c = 0;
          do {
            if ((local_9 != 1) && (local_c != 0)) break;
            if (local_9 == 1) {
              iVar12 = 0;
              do {
                iVar8 = FUN_1000_0672();
                uVar11 = iVar8 % 0x40;
                if ((*(uint *)((int)local_5c + ((uVar11 & 0xfffb) >> 2)) & 1 << ((byte)uVar11 & 7))
                    != 0) {
                  puVar1 = (uint *)((int)local_5c + ((uVar11 & 0xfffb) >> 2));
                  *puVar1 = *puVar1 & ~(1 << ((byte)uVar11 & 7));
                  iVar12 = iVar12 + 1;
                }
                iVar8 = local_1e;
              } while (iVar12 < 2);
              puVar10 = (uint *)local_12;
              iVar3 = 8;
              iVar12 = local_1e;
              iVar4 = CREATEBITMAP(0x1000,local_5c,unaff_SS,1,1,8);
              local_6 = iVar4;
              local_8 = CREATEPATTERNBRUSH(0x1088,iVar4,iVar3,iVar12);
              local_4 = SELECTOBJECT(0x1088,local_8);
              iVar12 = iVar8;
              BITBLT(0x1088,0x744,0xac,0,0,local_e,puVar10[6] + local_20,puVar10[5] + local_1c,0,0);
              SELECTOBJECT(0x1088,local_4);
              uVar14 = local_8;
              DELETEOBJECT(0x1088,local_8,iVar8,iVar12);
              DELETEOBJECT(0x1088,local_6);
            }
            else {
              iVar3 = ((uint *)local_12)[9] + local_14;
              iVar4 = ((uint *)local_12)[10] + local_1a;
              iVar12 = ((uint *)local_12)[5] + local_1c;
              iVar8 = ((uint *)local_12)[6] + local_20;
              uVar14 = local_e;
            }
            BITBLT(0x1088,0x20,0xcc,0,0,uVar14,iVar8,iVar12,iVar4,iVar3);
            local_c = local_c + 1;
          } while (local_c < 0x20);
          uVar14 = local_e;
          SELECTOBJECT(0x1088,local_34);
          DELETEOBJECT(0x1088,local_32,uVar14);
          if (local_9 == 1) {
            iVar12 = local_1e;
            SELECTOBJECT(0x1088,local_3c);
            DELETEOBJECT(0x1088,local_3a,iVar12);
          }
          uVar14 = 0x1088;
          puVar10 = (uint *)local_12;
          if (local_24 != 0) {
            uVar14 = 0x1000;
            FUN_1000_05a0(local_28,local_26,local_45c);
          }
          iVar12 = local_22;
          if ((local_36 != 0) &&
             (puVar10[9] = puVar10[9] + puVar10[2], DAT_1018_09ea <= (int)puVar10[9])) {
            puVar10[9] = 0;
            puVar10[10] = puVar10[10] + puVar10[3];
          }
          if (local_22 != 0) {
            if (puVar10[10] == local_40) {
              if (puVar10[9] == local_3e) {
                local_2a = 1;
              }
              else if (local_9 == 4) {
                puVar10[9] = puVar10[9] + local_2e;
              }
              else {
                puVar10[9] = puVar10[9] - local_2e;
              }
            }
            else if (local_9 == 2) {
              puVar10[10] = puVar10[10] + local_30;
            }
            else {
              puVar10[10] = puVar10[10] - local_30;
            }
          }
        } while (((local_36 != 0) && ((int)puVar10[10] < DAT_1018_09ec)) || (local_2a == 0));
        if (local_22 != 0) {
          iVar8 = local_22;
          SELECTOBJECT(uVar14,local_44);
          DELETEOBJECT(0x1088,local_42,iVar8);
          uVar14 = 0x1088;
          DELETEDC(0x1088,iVar12);
        }
        ((uint *)local_12)[0xb] = ((uint *)local_12)[0xb] & 0xfc7f;
      }
    }
    DELETEDC(uVar14,local_e);
    DELETEDC(0x1088,local_1e);
    pbVar2 = (byte *)((int)_DAT_1018_052a + 0x26);
    *pbVar2 = *pbVar2 & 0xfd;
  }
  return;
}


