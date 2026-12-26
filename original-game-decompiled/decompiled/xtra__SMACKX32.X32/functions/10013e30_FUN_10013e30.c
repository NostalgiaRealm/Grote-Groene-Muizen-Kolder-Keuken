
/* ==== FUN_10013e30 @ 10013e30 ==== 
 * signature: undefined FUN_10013e30(void)
 * body: 10013e30-10013e95
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10013e30(void)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  undefined3 uVar7;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *extraout_ECX;
  short sVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_EDX;
  uint unaff_EBP;
  uint *unaff_ESI;
  undefined4 *puVar15;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10017fdc)();
    puVar11 = extraout_ECX;
    uVar14 = extraout_EDX;
    DAT_10017fe0 = unaff_EDI;
    puVar6 = unaff_retaddr;
    while( true ) {
      DAT_10017fa0 = (uint)DAT_10017fe0[1];
      DAT_10017fa8 = (uint)DAT_10017fe0[2];
      _DAT_10017fac = (uint)DAT_10017fe0[3];
      _DAT_10017fc4 = (uint)DAT_10017fe0[4];
      _DAT_10017fc8 = (uint)DAT_10017fe0[5];
      DAT_10017fb0 = (uint)DAT_10017fe0[8];
      puVar15 = *(undefined4 **)(DAT_10017fe0 + 6);
      DAT_10017fe0 = DAT_10017fe0 + 9;
      DAT_10017fb4 = DAT_10017fa8;
      unaff_retaddr = puVar6;
      if (DAT_10017fb0 != 0) {
        while( true ) {
          DAT_10017fa8 = DAT_10017fb4;
          DAT_10017fa4 = DAT_10017fa4 + -1;
          if (DAT_10017fa4 == 0) {
            puVar6 = (undefined1 *)FUN_10014520();
            return puVar6;
          }
          while( true ) {
            puVar11 = DAT_10017f78;
            if (DAT_10018010 < 0xd) {
              uVar14 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
              uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
              bVar8 = (byte)uVar14;
              DAT_10018010 = (DAT_10018010 + 0x10) - bVar8;
              puVar9 = (undefined4 *)((uVar14 >> 8) + _DAT_10017fe4);
              puVar5 = (undefined1 *)*puVar9;
              sVar12 = (short)puVar5;
              uVar14 = uVar13 >> (bVar8 & 0x1f);
            }
            else {
              uVar14 = *(uint *)(DAT_10017f48 + (unaff_EBP & 0xfff) * 4);
              bVar8 = (byte)uVar14;
              DAT_10018010 = DAT_10018010 - bVar8;
              puVar9 = (undefined4 *)((uVar14 >> 8) + _DAT_10017fe4);
              puVar5 = (undefined1 *)*puVar9;
              sVar12 = (short)puVar5;
              uVar14 = unaff_EBP >> (bVar8 & 0x1f);
            }
            while ((short)DAT_10018020 == sVar12) {
              DAT_10018010 = DAT_10018010 - 1;
              if (DAT_10018010 == 0) {
                uVar14 = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                DAT_10018010 = 0x20;
              }
              uVar13 = (uint)puVar5 >> 0xd & 0xffff8;
              if ((uVar14 & 1) == 0) {
                uVar13 = 4;
              }
              puVar9 = (undefined4 *)((int)puVar9 + uVar13);
              puVar5 = (undefined1 *)*puVar9;
              uVar14 = uVar14 >> 1;
              sVar12 = (short)puVar5;
            }
            if ((undefined1 *)*DAT_10017f74 != puVar5) {
              uVar13 = *DAT_10017f74;
              DAT_10017fb8 = puVar5;
              *DAT_10017f74 = (uint)puVar5;
              puVar10 = DAT_10017f7c;
              uVar2 = *puVar11;
              *puVar11 = uVar13;
              puVar5 = DAT_10017fb8;
              *puVar10 = uVar2;
            }
            puVar11 = DAT_10017f78;
            uVar7 = (undefined3)((uint)puVar5 >> 8);
            if (DAT_10018010 < 0xd) {
              uVar13 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar14 = uVar13 << (DAT_10018010 - 1 & 0x1f) | uVar14;
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              uVar4 = CONCAT31(uVar7,(DAT_10018010 + 0x10) - bVar8);
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar12 = (short)uVar13;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            else {
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              uVar4 = CONCAT31(uVar7,DAT_10018010 - bVar8);
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar12 = (short)uVar13;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            while (DAT_10018010 = (byte)uVar4, (short)DAT_10018020 == sVar12) {
              cVar3 = DAT_10018010 - 1;
              if (cVar3 == '\0') {
                uVar14 = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                cVar3 = ' ';
              }
              uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
              uVar13 = uVar13 >> 0xd & 0xffff8;
              if ((uVar14 & 1) == 0) {
                uVar13 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar13);
              uVar13 = *puVar10;
              uVar14 = uVar14 >> 1;
              sVar12 = (short)uVar13;
            }
            puVar5 = (undefined1 *)CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar13 >> 0x10));
            if (*DAT_10017f74 != uVar13) {
              uVar2 = *DAT_10017f74;
              DAT_10017fb8 = puVar5;
              *DAT_10017f74 = uVar13;
              puVar10 = DAT_10017f7c;
              uVar13 = *puVar11;
              *puVar11 = uVar2;
              puVar5 = DAT_10017fb8;
              *puVar10 = uVar13;
            }
            *puVar15 = puVar5;
            puVar11 = DAT_10017f78;
            puVar15 = (undefined4 *)((int)puVar15 + DAT_10017fa0);
            if (DAT_10018010 < 0xd) {
              uVar13 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar14 = uVar13 << (DAT_10018010 - 1 & 0x1f) | uVar14;
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              DAT_10018010 = (DAT_10018010 + 0x10) - bVar8;
              puVar9 = (undefined4 *)((uVar13 >> 8) + _DAT_10017fe4);
              puVar5 = (undefined1 *)*puVar9;
              sVar12 = (short)puVar5;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            else {
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              DAT_10018010 = DAT_10018010 - bVar8;
              puVar9 = (undefined4 *)((uVar13 >> 8) + _DAT_10017fe4);
              puVar5 = (undefined1 *)*puVar9;
              sVar12 = (short)puVar5;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            while ((short)DAT_10018020 == sVar12) {
              DAT_10018010 = DAT_10018010 - 1;
              if (DAT_10018010 == 0) {
                uVar14 = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                DAT_10018010 = 0x20;
              }
              uVar13 = (uint)puVar5 >> 0xd & 0xffff8;
              if ((uVar14 & 1) == 0) {
                uVar13 = 4;
              }
              puVar9 = (undefined4 *)((int)puVar9 + uVar13);
              puVar5 = (undefined1 *)*puVar9;
              uVar14 = uVar14 >> 1;
              sVar12 = (short)puVar5;
            }
            if ((undefined1 *)*DAT_10017f74 != puVar5) {
              uVar13 = *DAT_10017f74;
              DAT_10017fb8 = puVar5;
              *DAT_10017f74 = (uint)puVar5;
              puVar10 = DAT_10017f7c;
              uVar2 = *puVar11;
              *puVar11 = uVar13;
              puVar5 = DAT_10017fb8;
              *puVar10 = uVar2;
            }
            puVar11 = DAT_10017f78;
            uVar7 = (undefined3)((uint)puVar5 >> 8);
            if (DAT_10018010 < 0xd) {
              uVar13 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar14 = uVar13 << (DAT_10018010 - 1 & 0x1f) | uVar14;
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              uVar4 = CONCAT31(uVar7,(DAT_10018010 + 0x10) - bVar8);
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar12 = (short)uVar13;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            else {
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              uVar4 = CONCAT31(uVar7,DAT_10018010 - bVar8);
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar12 = (short)uVar13;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            while (DAT_10018010 = (byte)uVar4, (short)DAT_10018020 == sVar12) {
              cVar3 = DAT_10018010 - 1;
              if (cVar3 == '\0') {
                uVar14 = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                cVar3 = ' ';
              }
              uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
              uVar13 = uVar13 >> 0xd & 0xffff8;
              if ((uVar14 & 1) == 0) {
                uVar13 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar13);
              uVar13 = *puVar10;
              uVar14 = uVar14 >> 1;
              sVar12 = (short)uVar13;
            }
            puVar5 = (undefined1 *)CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar13 >> 0x10));
            if (*DAT_10017f74 != uVar13) {
              uVar2 = *DAT_10017f74;
              DAT_10017fb8 = puVar5;
              *DAT_10017f74 = uVar13;
              puVar10 = DAT_10017f7c;
              uVar13 = *puVar11;
              *puVar11 = uVar2;
              puVar5 = DAT_10017fb8;
              *puVar10 = uVar13;
            }
            *puVar15 = puVar5;
            puVar11 = DAT_10017f78;
            puVar15 = (undefined4 *)((int)puVar15 + DAT_10017fa0);
            if (DAT_10018010 < 0xd) {
              uVar13 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar14 = uVar13 << (DAT_10018010 - 1 & 0x1f) | uVar14;
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              DAT_10018010 = (DAT_10018010 + 0x10) - bVar8;
              puVar9 = (undefined4 *)((uVar13 >> 8) + _DAT_10017fe4);
              puVar5 = (undefined1 *)*puVar9;
              sVar12 = (short)puVar5;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            else {
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              DAT_10018010 = DAT_10018010 - bVar8;
              puVar9 = (undefined4 *)((uVar13 >> 8) + _DAT_10017fe4);
              puVar5 = (undefined1 *)*puVar9;
              sVar12 = (short)puVar5;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            while ((short)DAT_10018020 == sVar12) {
              DAT_10018010 = DAT_10018010 - 1;
              if (DAT_10018010 == 0) {
                uVar14 = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                DAT_10018010 = 0x20;
              }
              uVar13 = (uint)puVar5 >> 0xd & 0xffff8;
              if ((uVar14 & 1) == 0) {
                uVar13 = 4;
              }
              puVar9 = (undefined4 *)((int)puVar9 + uVar13);
              puVar5 = (undefined1 *)*puVar9;
              uVar14 = uVar14 >> 1;
              sVar12 = (short)puVar5;
            }
            if ((undefined1 *)*DAT_10017f74 != puVar5) {
              uVar13 = *DAT_10017f74;
              DAT_10017fb8 = puVar5;
              *DAT_10017f74 = (uint)puVar5;
              puVar10 = DAT_10017f7c;
              uVar2 = *puVar11;
              *puVar11 = uVar13;
              puVar5 = DAT_10017fb8;
              *puVar10 = uVar2;
            }
            puVar11 = DAT_10017f78;
            uVar7 = (undefined3)((uint)puVar5 >> 8);
            if (DAT_10018010 < 0xd) {
              uVar13 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar14 = uVar13 << (DAT_10018010 - 1 & 0x1f) | uVar14;
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              uVar4 = CONCAT31(uVar7,(DAT_10018010 + 0x10) - bVar8);
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar12 = (short)uVar13;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            else {
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              uVar4 = CONCAT31(uVar7,DAT_10018010 - bVar8);
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar12 = (short)uVar13;
              uVar14 = uVar14 >> (bVar8 & 0x1f);
            }
            while (DAT_10018010 = (byte)uVar4, (short)DAT_10018020 == sVar12) {
              cVar3 = DAT_10018010 - 1;
              if (cVar3 == '\0') {
                uVar14 = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                cVar3 = ' ';
              }
              uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
              uVar13 = uVar13 >> 0xd & 0xffff8;
              if ((uVar14 & 1) == 0) {
                uVar13 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar13);
              uVar13 = *puVar10;
              uVar14 = uVar14 >> 1;
              sVar12 = (short)uVar13;
            }
            puVar5 = (undefined1 *)CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar13 >> 0x10));
            if (*DAT_10017f74 != uVar13) {
              uVar2 = *DAT_10017f74;
              DAT_10017fb8 = puVar5;
              *DAT_10017f74 = uVar13;
              puVar10 = DAT_10017f7c;
              uVar13 = *puVar11;
              *puVar11 = uVar2;
              puVar5 = DAT_10017fb8;
              *puVar10 = uVar13;
            }
            *puVar15 = puVar5;
            puVar11 = DAT_10017f78;
            puVar15 = (undefined4 *)((int)puVar15 + DAT_10017fa0);
            if (DAT_10018010 < 0xd) {
              uVar13 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar14 = uVar13 << (DAT_10018010 - 1 & 0x1f) | uVar14;
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              DAT_10018010 = (DAT_10018010 + 0x10) - bVar8;
              puVar9 = (undefined4 *)((uVar13 >> 8) + _DAT_10017fe4);
              puVar5 = (undefined1 *)*puVar9;
              sVar12 = (short)puVar5;
              uVar13 = uVar14 >> (bVar8 & 0x1f);
            }
            else {
              uVar13 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
              bVar8 = (byte)uVar13;
              DAT_10018010 = DAT_10018010 - bVar8;
              puVar9 = (undefined4 *)((uVar13 >> 8) + _DAT_10017fe4);
              puVar5 = (undefined1 *)*puVar9;
              sVar12 = (short)puVar5;
              uVar13 = uVar14 >> (bVar8 & 0x1f);
            }
            while ((short)DAT_10018020 == sVar12) {
              DAT_10018010 = DAT_10018010 - 1;
              if (DAT_10018010 == 0) {
                uVar13 = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                DAT_10018010 = 0x20;
              }
              uVar14 = (uint)puVar5 >> 0xd & 0xffff8;
              if ((uVar13 & 1) == 0) {
                uVar14 = 4;
              }
              puVar9 = (undefined4 *)((int)puVar9 + uVar14);
              puVar5 = (undefined1 *)*puVar9;
              uVar13 = uVar13 >> 1;
              sVar12 = (short)puVar5;
            }
            if ((undefined1 *)*DAT_10017f74 != puVar5) {
              uVar14 = *DAT_10017f74;
              DAT_10017fb8 = puVar5;
              *DAT_10017f74 = (uint)puVar5;
              puVar10 = DAT_10017f7c;
              uVar2 = *puVar11;
              *puVar11 = uVar14;
              puVar5 = DAT_10017fb8;
              *puVar10 = uVar2;
            }
            puVar10 = DAT_10017f78;
            uVar7 = (undefined3)((uint)puVar5 >> 8);
            if (DAT_10018010 < 0xd) {
              uVar14 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
              uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
              bVar8 = (byte)uVar14;
              uVar4 = CONCAT31(uVar7,(DAT_10018010 + 0x10) - bVar8);
              puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
              uVar14 = *puVar11;
              sVar12 = (short)uVar14;
              unaff_EBP = uVar13 >> (bVar8 & 0x1f);
            }
            else {
              uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
              bVar8 = (byte)uVar14;
              uVar4 = CONCAT31(uVar7,DAT_10018010 - bVar8);
              puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
              uVar14 = *puVar11;
              sVar12 = (short)uVar14;
              unaff_EBP = uVar13 >> (bVar8 & 0x1f);
            }
            while (DAT_10018010 = (byte)uVar4, (short)DAT_10018020 == sVar12) {
              cVar3 = DAT_10018010 - 1;
              if (cVar3 == '\0') {
                unaff_EBP = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                cVar3 = ' ';
              }
              uVar4 = CONCAT31((int3)((uint)uVar4 >> 8),cVar3);
              uVar14 = uVar14 >> 0xd & 0xffff8;
              if ((unaff_EBP & 1) == 0) {
                uVar14 = 4;
              }
              puVar11 = (uint *)((int)puVar11 + uVar14);
              uVar14 = *puVar11;
              unaff_EBP = unaff_EBP >> 1;
              sVar12 = (short)uVar14;
            }
            unaff_retaddr =
                 (undefined1 *)CONCAT22((short)((uint)uVar4 >> 0x10),(short)(uVar14 >> 0x10));
            puVar11 = DAT_10017f74;
            if (*DAT_10017f74 != uVar14) {
              uVar13 = *DAT_10017f74;
              DAT_10017fb8 = unaff_retaddr;
              *DAT_10017f74 = uVar14;
              puVar11 = DAT_10017f7c;
              uVar14 = *puVar10;
              *puVar10 = uVar13;
              unaff_retaddr = DAT_10017fb8;
              *puVar11 = uVar14;
            }
            *puVar15 = unaff_retaddr;
            puVar15 = (undefined4 *)((int)puVar15 - _DAT_10017fac);
            DAT_10017fa8 = DAT_10017fa8 - 1;
            if (DAT_10017fa8 == 0) break;
            DAT_10017fa4 = DAT_10017fa4 + -1;
            if (DAT_10017fa4 == 0) {
              puVar6 = (undefined1 *)FUN_10014520();
              return puVar6;
            }
          }
          DAT_10017fb0 = DAT_10017fb0 - 1;
          if (DAT_10017fb0 == 0) break;
          puVar15 = (undefined4 *)((int)puVar15 + _DAT_10017fc8);
        }
        if ((_DAT_10017fec & 1) == 0) goto FUN_10014620;
      }
      uVar1 = *DAT_10017fe0;
      unaff_EDI = DAT_10017fe0;
      if (uVar1 < 0xfffd) break;
      puVar6 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar6 = (undefined1 *)FUN_1000f720(puVar11,uVar14);
          return puVar6;
        }
FUN_10014620:
        if ((_DAT_10017fec & 1) == 0) {
          puVar6 = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
          *puVar6 = 0;
        }
        return puVar6;
      }
    }
  } while( true );
}


