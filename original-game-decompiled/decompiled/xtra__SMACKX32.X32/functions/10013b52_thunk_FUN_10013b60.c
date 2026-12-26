
/* ==== thunk_FUN_10013b60 @ 10013b52 ==== 
 * signature: undefined thunk_FUN_10013b60(void)
 * body: 10013b52-10013b53
 * thunk to: FUN_10013b60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_10013b60(void)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  char cVar5;
  undefined3 uVar9;
  undefined4 uVar6;
  uint uVar7;
  undefined4 in_EAX;
  undefined1 *puVar8;
  byte bVar10;
  uint *puVar11;
  uint *puVar12;
  uint *extraout_ECX;
  short sVar13;
  uint uVar14;
  uint extraout_EDX;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  uint uVar15;
  uint *unaff_ESI;
  uint *unaff_EDI;
  undefined1 *unaff_retaddr;
  
FUN_10013b60:
  uVar14 = *(uint *)(DAT_10017f48 + (unaff_EBP & 0xfff) * 4);
  bVar10 = (byte)uVar14;
  uVar15 = unaff_EBP >> (bVar10 & 0x1f);
  uVar6 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar10);
  puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
  uVar14 = *puVar11;
  if ((short)unaff_EBX != (short)uVar14) goto LAB_10013bac;
  do {
    do {
      cVar5 = (char)uVar6 + -1;
      uVar7 = uVar15;
      if (cVar5 == '\0') {
        uVar7 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        cVar5 = ' ';
      }
      uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
      uVar14 = uVar14 >> 0xd & 0xffff8;
      uVar15 = uVar7 >> 1;
      if ((uVar7 & 1) == 0) {
        uVar14 = 4;
      }
      puVar11 = (uint *)((int)puVar11 + uVar14);
      uVar14 = *puVar11;
    } while ((short)unaff_EBX == (short)uVar14);
LAB_10013bac:
    do {
      puVar11 = DAT_10017f78;
      DAT_10018010 = (byte)uVar6;
      uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar14 >> 0x10));
      if (*DAT_10017f74 != uVar14) {
        uVar2 = *DAT_10017f74;
        DAT_10017fb8 = uVar7;
        *DAT_10017f74 = uVar14;
        puVar3 = DAT_10017f7c;
        uVar14 = *puVar11;
        *puVar11 = uVar2;
        uVar7 = DAT_10017fb8;
        *puVar3 = uVar14;
      }
      *unaff_EDI = uVar7;
      puVar3 = DAT_10017f78;
      puVar11 = (uint *)((int)unaff_EDI + DAT_10017fa0);
      if (DAT_10018010 < 0xd) {
        uVar14 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar14 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar10 = (byte)uVar14;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
        puVar12 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
        uVar14 = *puVar12;
        sVar13 = (short)uVar14;
        uVar15 = uVar15 >> (bVar10 & 0x1f);
      }
      else {
        uVar14 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar10 = (byte)uVar14;
        DAT_10018010 = DAT_10018010 - bVar10;
        puVar12 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
        uVar14 = *puVar12;
        sVar13 = (short)uVar14;
        uVar15 = uVar15 >> (bVar10 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar13) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          uVar15 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar14 = uVar14 >> 0xd & 0xffff8;
        if ((uVar15 & 1) == 0) {
          uVar14 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar14);
        uVar14 = *puVar12;
        uVar15 = uVar15 >> 1;
        sVar13 = (short)uVar14;
      }
      if (*DAT_10017f74 != uVar14) {
        uVar7 = *DAT_10017f74;
        DAT_10017fb8 = uVar14;
        *DAT_10017f74 = uVar14;
        puVar12 = DAT_10017f7c;
        uVar2 = *puVar3;
        *puVar3 = uVar7;
        uVar14 = DAT_10017fb8;
        *puVar12 = uVar2;
      }
      puVar3 = DAT_10017f78;
      uVar9 = (undefined3)(uVar14 >> 8);
      if (DAT_10018010 < 0xd) {
        uVar14 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar14 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar10 = (byte)uVar14;
        uVar6 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
        puVar12 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
        uVar7 = *puVar12;
        sVar13 = (short)uVar7;
        uVar14 = uVar15 >> (bVar10 & 0x1f);
      }
      else {
        uVar14 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar10 = (byte)uVar14;
        uVar6 = CONCAT31(uVar9,DAT_10018010 - bVar10);
        puVar12 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
        uVar7 = *puVar12;
        sVar13 = (short)uVar7;
        uVar14 = uVar15 >> (bVar10 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar13) {
        cVar5 = DAT_10018010 - 1;
        if (cVar5 == '\0') {
          uVar14 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar5 = ' ';
        }
        uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
        uVar15 = uVar7 >> 0xd & 0xffff8;
        if ((uVar14 & 1) == 0) {
          uVar15 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar15);
        uVar7 = *puVar12;
        uVar14 = uVar14 >> 1;
        sVar13 = (short)uVar7;
      }
      uVar15 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar7 >> 0x10));
      puVar12 = DAT_10017f74;
      if (*DAT_10017f74 != uVar7) {
        uVar2 = *DAT_10017f74;
        DAT_10017fb8 = uVar15;
        *DAT_10017f74 = uVar7;
        puVar12 = DAT_10017f7c;
        uVar7 = *puVar3;
        *puVar3 = uVar2;
        uVar15 = DAT_10017fb8;
        *puVar12 = uVar7;
      }
      *puVar11 = uVar15;
      puVar11 = (uint *)((int)puVar11 - _DAT_10017fac);
      DAT_10017fa8 = DAT_10017fa8 - 1;
      if (DAT_10017fa8 == 0) {
        DAT_10017fb0 = DAT_10017fb0 - 1;
        if (DAT_10017fb0 == 0) {
          if ((_DAT_10017fec & 1) == 0) {
FUN_10014620:
            if ((_DAT_10017fec & 1) == 0) {
              unaff_retaddr = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
              *unaff_retaddr = 0;
            }
            return unaff_retaddr;
          }
          do {
            puVar4 = DAT_10017fe0;
            uVar1 = *DAT_10017fe0;
            if (uVar1 < 0xfffd) {
              (*DAT_10017fdc)();
              puVar12 = extraout_ECX;
              uVar7 = extraout_EDX;
            }
            else if (uVar1 != 0xfffe) {
              if (uVar1 != 0xffff) {
                puVar8 = (undefined1 *)FUN_1000f720(puVar12,uVar7);
                return puVar8;
              }
              goto FUN_10014620;
            }
            DAT_10017fa0 = (uint)puVar4[1];
            DAT_10017fa8 = (uint)puVar4[2];
            _DAT_10017fac = (uint)puVar4[3];
            _DAT_10017fc4 = (uint)puVar4[4];
            _DAT_10017fc8 = (uint)puVar4[5];
            DAT_10017fb0 = (uint)puVar4[8];
            puVar11 = *(uint **)(puVar4 + 6);
            DAT_10017fe0 = puVar4 + 9;
            DAT_10017fb4 = DAT_10017fa8;
          } while (DAT_10017fb0 == 0);
        }
        else {
          puVar11 = (uint *)((int)puVar11 + _DAT_10017fc8);
        }
        DAT_10017fa8 = DAT_10017fb4;
        DAT_10017fa4 = DAT_10017fa4 + -1;
        if (DAT_10017fa4 == 0) {
          puVar8 = (undefined1 *)FUN_10014520();
          return puVar8;
        }
      }
      else {
        DAT_10017fa4 = DAT_10017fa4 + -1;
        if (DAT_10017fa4 == 0) {
          puVar8 = (undefined1 *)FUN_10014520();
          return puVar8;
        }
      }
      puVar3 = DAT_10017f78;
      if (DAT_10018010 < 0xd) {
        uVar15 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar14 = uVar15 << (DAT_10018010 - 1 & 0x1f) | uVar14;
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
        puVar12 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar12;
        sVar13 = (short)uVar15;
        uVar14 = uVar14 >> (bVar10 & 0x1f);
      }
      else {
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        DAT_10018010 = DAT_10018010 - bVar10;
        puVar12 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar12;
        sVar13 = (short)uVar15;
        uVar14 = uVar14 >> (bVar10 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar13) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          uVar14 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar15 = uVar15 >> 0xd & 0xffff8;
        if ((uVar14 & 1) == 0) {
          uVar15 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar15);
        uVar15 = *puVar12;
        uVar14 = uVar14 >> 1;
        sVar13 = (short)uVar15;
      }
      if (*DAT_10017f74 != uVar15) {
        uVar7 = *DAT_10017f74;
        DAT_10017fb8 = uVar15;
        *DAT_10017f74 = uVar15;
        puVar12 = DAT_10017f7c;
        uVar2 = *puVar3;
        *puVar3 = uVar7;
        uVar15 = DAT_10017fb8;
        *puVar12 = uVar2;
      }
      puVar3 = DAT_10017f78;
      uVar9 = (undefined3)(uVar15 >> 8);
      if (DAT_10018010 < 0xd) {
        uVar15 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar14 = uVar15 << (DAT_10018010 - 1 & 0x1f) | uVar14;
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        uVar6 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
        puVar12 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar12;
        sVar13 = (short)uVar15;
        uVar14 = uVar14 >> (bVar10 & 0x1f);
      }
      else {
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        uVar6 = CONCAT31(uVar9,DAT_10018010 - bVar10);
        puVar12 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar12;
        sVar13 = (short)uVar15;
        uVar14 = uVar14 >> (bVar10 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar13) {
        cVar5 = DAT_10018010 - 1;
        if (cVar5 == '\0') {
          uVar14 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar5 = ' ';
        }
        uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
        uVar15 = uVar15 >> 0xd & 0xffff8;
        if ((uVar14 & 1) == 0) {
          uVar15 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar15);
        uVar15 = *puVar12;
        uVar14 = uVar14 >> 1;
        sVar13 = (short)uVar15;
      }
      uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar15 >> 0x10));
      if (*DAT_10017f74 != uVar15) {
        uVar2 = *DAT_10017f74;
        DAT_10017fb8 = uVar7;
        *DAT_10017f74 = uVar15;
        puVar12 = DAT_10017f7c;
        uVar15 = *puVar3;
        *puVar3 = uVar2;
        uVar7 = DAT_10017fb8;
        *puVar12 = uVar15;
      }
      *puVar11 = uVar7;
      puVar3 = DAT_10017f78;
      puVar11 = (uint *)((int)puVar11 + DAT_10017fa0);
      if (DAT_10018010 < 0xd) {
        uVar15 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar14 = uVar15 << (DAT_10018010 - 1 & 0x1f) | uVar14;
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
        puVar12 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar12;
        sVar13 = (short)uVar15;
        uVar14 = uVar14 >> (bVar10 & 0x1f);
      }
      else {
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        DAT_10018010 = DAT_10018010 - bVar10;
        puVar12 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar12;
        sVar13 = (short)uVar15;
        uVar14 = uVar14 >> (bVar10 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar13) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          uVar14 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar15 = uVar15 >> 0xd & 0xffff8;
        if ((uVar14 & 1) == 0) {
          uVar15 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar15);
        uVar15 = *puVar12;
        uVar14 = uVar14 >> 1;
        sVar13 = (short)uVar15;
      }
      if (*DAT_10017f74 != uVar15) {
        uVar7 = *DAT_10017f74;
        DAT_10017fb8 = uVar15;
        *DAT_10017f74 = uVar15;
        puVar12 = DAT_10017f7c;
        uVar2 = *puVar3;
        *puVar3 = uVar7;
        uVar15 = DAT_10017fb8;
        *puVar12 = uVar2;
      }
      puVar3 = DAT_10017f78;
      uVar9 = (undefined3)(uVar15 >> 8);
      if (DAT_10018010 < 0xd) {
        uVar15 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar14 = uVar15 << (DAT_10018010 - 1 & 0x1f) | uVar14;
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        uVar6 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
        puVar12 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar12;
        sVar13 = (short)uVar15;
        uVar14 = uVar14 >> (bVar10 & 0x1f);
      }
      else {
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        uVar6 = CONCAT31(uVar9,DAT_10018010 - bVar10);
        puVar12 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar12;
        sVar13 = (short)uVar15;
        uVar14 = uVar14 >> (bVar10 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar13) {
        cVar5 = DAT_10018010 - 1;
        if (cVar5 == '\0') {
          uVar14 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar5 = ' ';
        }
        uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
        uVar15 = uVar15 >> 0xd & 0xffff8;
        if ((uVar14 & 1) == 0) {
          uVar15 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar15);
        uVar15 = *puVar12;
        uVar14 = uVar14 >> 1;
        sVar13 = (short)uVar15;
      }
      uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar15 >> 0x10));
      if (*DAT_10017f74 != uVar15) {
        uVar2 = *DAT_10017f74;
        DAT_10017fb8 = uVar7;
        *DAT_10017f74 = uVar15;
        puVar12 = DAT_10017f7c;
        uVar15 = *puVar3;
        *puVar3 = uVar2;
        uVar7 = DAT_10017fb8;
        *puVar12 = uVar15;
      }
      *puVar11 = uVar7;
      puVar3 = DAT_10017f78;
      unaff_EDI = (uint *)((int)puVar11 + DAT_10017fa0);
      if (DAT_10018010 < 0xd) {
        uVar15 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar14 = uVar15 << (DAT_10018010 - 1 & 0x1f) | uVar14;
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
        puVar11 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar11;
        sVar13 = (short)uVar15;
        unaff_EBP = uVar14 >> (bVar10 & 0x1f);
      }
      else {
        uVar15 = *(uint *)(DAT_10017f48 + (uVar14 & 0xfff) * 4);
        bVar10 = (byte)uVar15;
        DAT_10018010 = DAT_10018010 - bVar10;
        puVar11 = (uint *)((uVar15 >> 8) + _DAT_10017fe4);
        uVar15 = *puVar11;
        sVar13 = (short)uVar15;
        unaff_EBP = uVar14 >> (bVar10 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar13) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          unaff_EBP = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar14 = uVar15 >> 0xd & 0xffff8;
        if ((unaff_EBP & 1) == 0) {
          uVar14 = 4;
        }
        puVar11 = (uint *)((int)puVar11 + uVar14);
        uVar15 = *puVar11;
        unaff_EBP = unaff_EBP >> 1;
        sVar13 = (short)uVar15;
      }
      if (*DAT_10017f74 != uVar15) {
        uVar14 = *DAT_10017f74;
        DAT_10017fb8 = uVar15;
        *DAT_10017f74 = uVar15;
        puVar11 = DAT_10017f7c;
        uVar7 = *puVar3;
        *puVar3 = uVar14;
        uVar15 = DAT_10017fb8;
        *puVar11 = uVar7;
      }
      uVar9 = (undefined3)(uVar15 >> 8);
      in_EAX = CONCAT31(uVar9,DAT_10018010);
      unaff_EBX = DAT_10018020;
      if (0xc < DAT_10018010) goto FUN_10013b60;
      uVar14 = *unaff_ESI;
      unaff_ESI = (uint *)((int)unaff_ESI + 2);
      uVar15 = uVar14 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
      uVar14 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
      bVar10 = (byte)uVar14;
      uVar15 = uVar15 >> (bVar10 & 0x1f);
      uVar6 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
      puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
      uVar14 = *puVar11;
    } while ((short)DAT_10018020 != (short)uVar14);
  } while( true );
}


