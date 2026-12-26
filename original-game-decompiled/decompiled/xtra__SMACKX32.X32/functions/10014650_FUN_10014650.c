
/* ==== FUN_10014650 @ 10014650 ==== 
 * signature: undefined __cdecl FUN_10014650(uint * param_1, int param_2, uint * param_3, uint * param_4, uint * param_5, uint * param_6)
 * body: 10014650-10014e77
 */

/* WARNING: Removing unreachable block (ram,0x100146b6) */
/* WARNING: Removing unreachable block (ram,0x100146d3) */
/* WARNING: Removing unreachable block (ram,0x1001499d) */
/* WARNING: Removing unreachable block (ram,0x100147e8) */
/* WARNING: Removing unreachable block (ram,0x100149ba) */
/* WARNING: Removing unreachable block (ram,0x100146f0) */
/* WARNING: Removing unreachable block (ram,0x10014b69) */

void __cdecl
FUN_10014650(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 uVar9;
  ushort uVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  
  DAT_10018570 = param_2;
  DAT_10018574 = param_3;
  DAT_10018578 = param_4;
  DAT_1001857c = param_5;
  DAT_10018580 = param_6;
  uVar12 = *param_1;
  puVar13 = param_1 + 1;
  DAT_10018010 = 0x20;
  if ((uVar12 & 1) != 0) {
    if ((uVar12 >> 1 & 1) == 0) {
      if ((uVar12 >> 2 & 1) == 0) {
        DAT_10018010 = 0x1d;
        DAT_10017fcc = param_3;
        FUN_1000f000();
        bVar2 = DAT_10018010;
        if (DAT_10018570 != 0) {
          DAT_1001814c = (uint *)(DAT_10018570 + (int)DAT_10018580);
          if (DAT_1001857c < DAT_1001814c) {
            DAT_1001814c = (uint *)(((int)DAT_1001814c - (int)DAT_1001857c) + (int)DAT_10018578);
          }
          bVar8 = (byte)(uVar12 >> 4);
          puVar14 = DAT_10018580;
          if (DAT_10018010 < 9) {
            DAT_10018010 = DAT_10018010 + 0x18;
            uVar12 = *puVar13;
            bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
            puVar13 = param_1 + 2;
            uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10018010 = DAT_10018010 - 8;
            uVar12 = uVar12 >> 0xc;
          }
          while( true ) {
            *(byte *)puVar14 = bVar8;
            puVar14 = (uint *)((int)puVar14 + 1);
            if (DAT_1001814c == puVar14) break;
            if (DAT_1001857c == puVar14) {
              puVar14 = DAT_10018578;
            }
            uVar5 = *DAT_10017fcc;
            puVar11 = DAT_10017fcc;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10018010 = DAT_10018010 - 1;
              if (DAT_10018010 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10018010 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar5 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar5);
              uVar12 = uVar12 >> 1;
              uVar5 = *puVar11;
            }
            bVar8 = bVar8 + (char)uVar5;
          }
        }
      }
      else {
        DAT_10018010 = '\x1d';
        uVar12 = uVar12 >> 4;
        DAT_10017fcc = param_3;
        FUN_1000f000();
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          uVar12 = *puVar13;
          puVar13 = param_1 + 2;
          DAT_10018010 = 0x20;
        }
        DAT_10017fd0 = DAT_10018574 + 0x200;
        FUN_1000f000();
        bVar2 = DAT_10018010;
        if (DAT_10018570 != 0) {
          DAT_1001814c = (uint *)(DAT_10018570 + (int)DAT_10018580);
          if (DAT_1001857c < DAT_1001814c) {
            DAT_1001814c = (uint *)(((int)DAT_1001814c - (int)DAT_1001857c) + (int)DAT_10018578);
          }
          bVar8 = (byte)(uVar12 >> 1);
          if (DAT_10018010 < 9) {
            DAT_10018010 = DAT_10018010 + 0x18;
            uVar12 = *puVar13;
            bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
            puVar13 = puVar13 + 1;
            uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10018010 = DAT_10018010 - 8;
            uVar12 = uVar12 >> 9;
          }
          bVar3 = DAT_10018010;
          bVar2 = (byte)uVar12;
          if (DAT_10018010 < 9) {
            DAT_10018010 = DAT_10018010 + 0x18;
            uVar12 = *puVar13;
            bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
            puVar13 = puVar13 + 1;
            uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
          }
          else {
            DAT_10018010 = DAT_10018010 - 8;
            uVar12 = uVar12 >> 8;
          }
          uVar9 = CONCAT11(bVar8,bVar2);
          puVar14 = DAT_10018580;
          while( true ) {
            *(undefined2 *)puVar14 = uVar9;
            puVar14 = (uint *)((int)puVar14 + 2);
            if (DAT_1001814c == puVar14) break;
            if (DAT_1001857c == puVar14) {
              puVar14 = DAT_10018578;
            }
            uVar5 = *DAT_10017fcc;
            puVar11 = DAT_10017fcc;
            while ((uVar5 & 0x80000000) == 0) {
              DAT_10018010 = DAT_10018010 - 1;
              if (DAT_10018010 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10018010 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar5 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar5);
              uVar12 = uVar12 >> 1;
              uVar5 = *puVar11;
            }
            uVar6 = *DAT_10017fd0;
            puVar11 = DAT_10017fd0;
            while ((uVar6 & 0x80000000) == 0) {
              DAT_10018010 = DAT_10018010 - 1;
              if (DAT_10018010 == 0) {
                uVar12 = *puVar13;
                puVar13 = puVar13 + 1;
                DAT_10018010 = 0x20;
              }
              if ((uVar12 & 1) == 0) {
                uVar6 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar6);
              uVar12 = uVar12 >> 1;
              uVar6 = *puVar11;
            }
            uVar9 = CONCAT11((char)((ushort)uVar9 >> 8) + CARRY1((byte)uVar9,(byte)uVar5) +
                             (char)uVar6,(byte)uVar9 + (byte)uVar5);
          }
        }
      }
    }
    else if ((uVar12 >> 2 & 1) == 0) {
      DAT_10018010 = '\x1d';
      uVar12 = uVar12 >> 4;
      DAT_10017fcc = param_3;
      FUN_1000f000();
      DAT_10018010 = DAT_10018010 - 1;
      if (DAT_10018010 == 0) {
        uVar12 = *puVar13;
        puVar13 = param_1 + 2;
        DAT_10018010 = 0x20;
      }
      DAT_10017fd0 = DAT_10018574 + 0x200;
      FUN_1000f000();
      bVar2 = DAT_10018010;
      if (DAT_10018570 != 0) {
        DAT_1001814c = (uint *)(DAT_10018570 + (int)DAT_10018580);
        if (DAT_1001857c < DAT_1001814c) {
          DAT_1001814c = (uint *)(((int)DAT_1001814c - (int)DAT_1001857c) + (int)DAT_10018578);
        }
        bVar8 = (byte)(uVar12 >> 1);
        if (DAT_10018010 < 9) {
          DAT_10018010 = DAT_10018010 + 0x18;
          uVar12 = *puVar13;
          bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10018010 = DAT_10018010 - 8;
          uVar12 = uVar12 >> 9;
        }
        bVar3 = DAT_10018010;
        bVar2 = (byte)uVar12;
        if (DAT_10018010 < 9) {
          DAT_10018010 = DAT_10018010 + 0x18;
          uVar12 = *puVar13;
          bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10018010 = DAT_10018010 - 8;
          uVar12 = uVar12 >> 8;
        }
        uVar9 = CONCAT11(bVar8,bVar2);
        puVar14 = DAT_10018580;
        while( true ) {
          *(undefined2 *)puVar14 = uVar9;
          puVar14 = (uint *)((int)puVar14 + 2);
          if (DAT_1001814c == puVar14) break;
          if (DAT_1001857c == puVar14) {
            puVar14 = DAT_10018578;
          }
          uVar5 = *DAT_10017fcc;
          puVar11 = DAT_10017fcc;
          while ((uVar5 & 0x80000000) == 0) {
            DAT_10018010 = DAT_10018010 - 1;
            if (DAT_10018010 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10018010 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar5 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar5);
            uVar12 = uVar12 >> 1;
            uVar5 = *puVar11;
          }
          uVar6 = *DAT_10017fd0;
          puVar11 = DAT_10017fd0;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10018010 = DAT_10018010 - 1;
            if (DAT_10018010 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10018010 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          uVar9 = CONCAT11((char)((ushort)uVar9 >> 8) + (char)uVar6,(char)uVar9 + (char)uVar5);
        }
      }
    }
    else {
      DAT_10018010 = '\x1d';
      uVar12 = uVar12 >> 4;
      DAT_10017fcc = param_3;
      FUN_1000f000();
      DAT_10018010 = DAT_10018010 + -1;
      if (DAT_10018010 == '\0') {
        uVar12 = *puVar13;
        puVar13 = param_1 + 2;
        DAT_10018010 = ' ';
      }
      uVar12 = uVar12 >> 1;
      DAT_10017fd0 = DAT_10018574 + 0x200;
      FUN_1000f000();
      DAT_10018010 = DAT_10018010 + -1;
      if (DAT_10018010 == '\0') {
        uVar12 = *puVar13;
        puVar13 = puVar13 + 1;
        DAT_10018010 = ' ';
      }
      uVar12 = uVar12 >> 1;
      DAT_10017fd4 = DAT_10018574 + 0x400;
      FUN_1000f000();
      DAT_10018010 = DAT_10018010 - 1;
      if (DAT_10018010 == 0) {
        uVar12 = *puVar13;
        puVar13 = puVar13 + 1;
        DAT_10018010 = 0x20;
      }
      DAT_10017fd8 = DAT_10018574 + 0x600;
      FUN_1000f000();
      bVar2 = DAT_10018010;
      if (DAT_10018570 != 0) {
        DAT_1001814c = (uint *)(DAT_10018570 + (int)DAT_10018580);
        if (DAT_1001857c < DAT_1001814c) {
          DAT_1001814c = (uint *)(((int)DAT_1001814c - (int)DAT_1001857c) + (int)DAT_10018578);
        }
        bVar8 = (byte)(uVar12 >> 1);
        if (DAT_10018010 < 9) {
          DAT_10018010 = DAT_10018010 + 0x18;
          uVar12 = *puVar13;
          bVar8 = bVar8 | (byte)(uVar12 << (bVar2 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar2 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10018010 = DAT_10018010 - 8;
          uVar12 = uVar12 >> 9;
        }
        bVar3 = DAT_10018010;
        bVar2 = (byte)uVar12;
        if (DAT_10018010 < 9) {
          DAT_10018010 = DAT_10018010 + 0x18;
          uVar12 = *puVar13;
          bVar2 = bVar2 | (byte)(uVar12 << (bVar3 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar3 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10018010 = DAT_10018010 - 8;
          uVar12 = uVar12 >> 8;
        }
        bVar4 = DAT_10018010;
        bVar3 = (byte)uVar12;
        if (DAT_10018010 < 9) {
          DAT_10018010 = DAT_10018010 + 0x18;
          uVar12 = *puVar13;
          bVar3 = bVar3 | (byte)(uVar12 << (bVar4 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar4 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10018010 = DAT_10018010 - 8;
          uVar12 = uVar12 >> 8;
        }
        bVar1 = DAT_10018010;
        bVar4 = (byte)uVar12;
        if (DAT_10018010 < 9) {
          DAT_10018010 = DAT_10018010 + 0x18;
          uVar12 = *puVar13;
          bVar4 = bVar4 | (byte)(uVar12 << (bVar1 - 1 & 0x1f));
          puVar13 = puVar13 + 1;
          uVar12 = uVar12 >> ((bVar1 - 10 ^ 0xff) & 0x1f);
        }
        else {
          DAT_10018010 = DAT_10018010 - 8;
          uVar12 = uVar12 >> 8;
        }
        uVar5 = CONCAT31(CONCAT21(CONCAT11(bVar8,bVar2),bVar3),bVar4);
        puVar14 = DAT_10018580;
        while( true ) {
          *puVar14 = uVar5;
          puVar14 = puVar14 + 1;
          if (DAT_1001814c == puVar14) break;
          if (DAT_1001857c == puVar14) {
            puVar14 = DAT_10018578;
          }
          uVar6 = *DAT_10017fcc;
          puVar11 = DAT_10017fcc;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10018010 = DAT_10018010 - 1;
            if (DAT_10018010 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10018010 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          uVar7 = *DAT_10017fd0;
          puVar11 = DAT_10017fd0;
          while ((uVar7 & 0x80000000) == 0) {
            DAT_10018010 = DAT_10018010 - 1;
            if (DAT_10018010 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10018010 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar7 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar7);
            uVar12 = uVar12 >> 1;
            uVar7 = *puVar11;
          }
          uVar10 = CONCAT11((char)(uVar5 >> 8) + CARRY1((byte)uVar5,(byte)uVar6) + (char)uVar7,
                            (byte)uVar5 + (byte)uVar6);
          uVar6 = *DAT_10017fd4;
          puVar11 = DAT_10017fd4;
          while ((uVar6 & 0x80000000) == 0) {
            DAT_10018010 = DAT_10018010 - 1;
            if (DAT_10018010 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10018010 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar6 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar6);
            uVar12 = uVar12 >> 1;
            uVar6 = *puVar11;
          }
          bVar2 = (byte)(uVar5 >> 0x10);
          uVar7 = *DAT_10017fd8;
          puVar11 = DAT_10017fd8;
          while ((uVar7 & 0x80000000) == 0) {
            DAT_10018010 = DAT_10018010 - 1;
            if (DAT_10018010 == 0) {
              uVar12 = *puVar13;
              puVar13 = puVar13 + 1;
              DAT_10018010 = 0x20;
            }
            if ((uVar12 & 1) == 0) {
              uVar7 = 4;
            }
            puVar11 = (uint *)((int)puVar11 + uVar7);
            uVar12 = uVar12 >> 1;
            uVar7 = *puVar11;
          }
          uVar5 = (uint)uVar10 |
                  CONCAT22(uVar10,CONCAT11((char)(uVar5 >> 0x18) + CARRY1(bVar2,(byte)uVar6) +
                                           (char)uVar7,bVar2 + (byte)uVar6)) << 0x10;
        }
      }
    }
  }
  return;
}


