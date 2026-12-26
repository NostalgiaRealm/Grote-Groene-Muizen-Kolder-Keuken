
/* ==== thunk_FUN_10013690 @ 10013686 ==== 
 * signature: undefined thunk_FUN_10013690(void)
 * body: 10013686-10013687
 * thunk to: FUN_10013690
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10013690(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  char cVar5;
  undefined3 uVar8;
  undefined4 uVar6;
  uint uVar7;
  byte bVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  uint *puVar13;
  uint *extraout_ECX;
  short sVar14;
  uint uVar15;
  uint extraout_EDX;
  undefined1 *puVar16;
  uint unaff_EBP;
  uint *unaff_ESI;
  uint *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  DAT_10018144 = DAT_10018144 + param_2;
  if (DAT_10018140 <= DAT_10018144) {
    uVar10 = DAT_10018144 + 0xf >> 4;
    if (DAT_10018140 >> 4 != uVar10) {
      puVar16 = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
      puVar11 = (undefined1 *)(uVar10 + _DAT_10018148);
      do {
        *puVar16 = 1;
        puVar16 = puVar16 + 1;
      } while (puVar16 != puVar11);
      uVar10 = (int)puVar11 - _DAT_10018148;
    }
    DAT_10018140 = uVar10 << 4;
  }
  do {
    while( true ) {
      puVar3 = DAT_10017f78;
      if (DAT_10018010 < 0xd) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar9;
        puVar12 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar12;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f48 + (unaff_EBP & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = DAT_10018010 - bVar9;
        puVar12 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar12;
        sVar14 = (short)uVar10;
        uVar15 = unaff_EBP >> (bVar9 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar14) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          uVar15 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((uVar15 & 1) == 0) {
          uVar10 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar10);
        uVar10 = *puVar12;
        uVar15 = uVar15 >> 1;
        sVar14 = (short)uVar10;
      }
      if (*DAT_10017f74 != uVar10) {
        uVar7 = *DAT_10017f74;
        DAT_10017fb8 = uVar10;
        *DAT_10017f74 = uVar10;
        puVar12 = DAT_10017f7c;
        uVar2 = *puVar3;
        *puVar3 = uVar7;
        uVar10 = DAT_10017fb8;
        *puVar12 = uVar2;
      }
      puVar3 = DAT_10017f78;
      uVar8 = (undefined3)(uVar10 >> 8);
      if (DAT_10018010 < 0xd) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        uVar6 = CONCAT31(uVar8,(DAT_10018010 + 0x10) - bVar9);
        puVar12 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar12;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        uVar6 = CONCAT31(uVar8,DAT_10018010 - bVar9);
        puVar12 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar12;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar14) {
        cVar5 = DAT_10018010 - 1;
        if (cVar5 == '\0') {
          uVar15 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar5 = ' ';
        }
        uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((uVar15 & 1) == 0) {
          uVar10 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar10);
        uVar10 = *puVar12;
        uVar15 = uVar15 >> 1;
        sVar14 = (short)uVar10;
      }
      uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar10 >> 0x10));
      if (*DAT_10017f74 != uVar10) {
        uVar2 = *DAT_10017f74;
        DAT_10017fb8 = uVar7;
        *DAT_10017f74 = uVar10;
        puVar12 = DAT_10017f7c;
        uVar10 = *puVar3;
        *puVar3 = uVar2;
        uVar7 = DAT_10017fb8;
        *puVar12 = uVar10;
      }
      *unaff_EDI = uVar7;
      puVar3 = DAT_10017f78;
      puVar12 = (uint *)((int)unaff_EDI + DAT_10017fa0);
      if (DAT_10018010 < 0xd) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar9;
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = DAT_10018010 - bVar9;
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar14) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          uVar15 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((uVar15 & 1) == 0) {
          uVar10 = 4;
        }
        puVar13 = (uint *)((int)puVar13 + uVar10);
        uVar10 = *puVar13;
        uVar15 = uVar15 >> 1;
        sVar14 = (short)uVar10;
      }
      if (*DAT_10017f74 != uVar10) {
        uVar7 = *DAT_10017f74;
        DAT_10017fb8 = uVar10;
        *DAT_10017f74 = uVar10;
        puVar13 = DAT_10017f7c;
        uVar2 = *puVar3;
        *puVar3 = uVar7;
        uVar10 = DAT_10017fb8;
        *puVar13 = uVar2;
      }
      puVar3 = DAT_10017f78;
      uVar8 = (undefined3)(uVar10 >> 8);
      if (DAT_10018010 < 0xd) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        uVar6 = CONCAT31(uVar8,(DAT_10018010 + 0x10) - bVar9);
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        uVar6 = CONCAT31(uVar8,DAT_10018010 - bVar9);
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar14) {
        cVar5 = DAT_10018010 - 1;
        if (cVar5 == '\0') {
          uVar15 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar5 = ' ';
        }
        uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((uVar15 & 1) == 0) {
          uVar10 = 4;
        }
        puVar13 = (uint *)((int)puVar13 + uVar10);
        uVar10 = *puVar13;
        uVar15 = uVar15 >> 1;
        sVar14 = (short)uVar10;
      }
      uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar10 >> 0x10));
      if (*DAT_10017f74 != uVar10) {
        uVar2 = *DAT_10017f74;
        DAT_10017fb8 = uVar7;
        *DAT_10017f74 = uVar10;
        puVar13 = DAT_10017f7c;
        uVar10 = *puVar3;
        *puVar3 = uVar2;
        uVar7 = DAT_10017fb8;
        *puVar13 = uVar10;
      }
      *puVar12 = uVar7;
      puVar3 = DAT_10017f78;
      puVar12 = (uint *)((int)puVar12 + DAT_10017fa0);
      if (DAT_10018010 < 0xd) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar9;
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = DAT_10018010 - bVar9;
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar14) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          uVar15 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((uVar15 & 1) == 0) {
          uVar10 = 4;
        }
        puVar13 = (uint *)((int)puVar13 + uVar10);
        uVar10 = *puVar13;
        uVar15 = uVar15 >> 1;
        sVar14 = (short)uVar10;
      }
      if (*DAT_10017f74 != uVar10) {
        uVar7 = *DAT_10017f74;
        DAT_10017fb8 = uVar10;
        *DAT_10017f74 = uVar10;
        puVar13 = DAT_10017f7c;
        uVar2 = *puVar3;
        *puVar3 = uVar7;
        uVar10 = DAT_10017fb8;
        *puVar13 = uVar2;
      }
      puVar3 = DAT_10017f78;
      uVar8 = (undefined3)(uVar10 >> 8);
      if (DAT_10018010 < 0xd) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        uVar6 = CONCAT31(uVar8,(DAT_10018010 + 0x10) - bVar9);
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        uVar6 = CONCAT31(uVar8,DAT_10018010 - bVar9);
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar14) {
        cVar5 = DAT_10018010 - 1;
        if (cVar5 == '\0') {
          uVar15 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar5 = ' ';
        }
        uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((uVar15 & 1) == 0) {
          uVar10 = 4;
        }
        puVar13 = (uint *)((int)puVar13 + uVar10);
        uVar10 = *puVar13;
        uVar15 = uVar15 >> 1;
        sVar14 = (short)uVar10;
      }
      uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar10 >> 0x10));
      if (*DAT_10017f74 != uVar10) {
        uVar2 = *DAT_10017f74;
        DAT_10017fb8 = uVar7;
        *DAT_10017f74 = uVar10;
        puVar13 = DAT_10017f7c;
        uVar10 = *puVar3;
        *puVar3 = uVar2;
        uVar7 = DAT_10017fb8;
        *puVar13 = uVar10;
      }
      *puVar12 = uVar7;
      puVar3 = DAT_10017f78;
      puVar12 = (uint *)((int)puVar12 + DAT_10017fa0);
      if (DAT_10018010 < 0xd) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar9;
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = DAT_10018010 - bVar9;
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar14) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          uVar15 = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((uVar15 & 1) == 0) {
          uVar10 = 4;
        }
        puVar13 = (uint *)((int)puVar13 + uVar10);
        uVar10 = *puVar13;
        uVar15 = uVar15 >> 1;
        sVar14 = (short)uVar10;
      }
      if (*DAT_10017f74 != uVar10) {
        uVar7 = *DAT_10017f74;
        DAT_10017fb8 = uVar10;
        *DAT_10017f74 = uVar10;
        puVar13 = DAT_10017f7c;
        uVar2 = *puVar3;
        *puVar3 = uVar7;
        uVar10 = DAT_10017fb8;
        *puVar13 = uVar2;
      }
      puVar3 = DAT_10017f78;
      uVar8 = (undefined3)(uVar10 >> 8);
      if (DAT_10018010 < 0xd) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        uVar6 = CONCAT31(uVar8,(DAT_10018010 + 0x10) - bVar9);
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        unaff_EBP = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f48 + (uVar15 & 0xfff) * 4);
        bVar9 = (byte)uVar10;
        uVar6 = CONCAT31(uVar8,DAT_10018010 - bVar9);
        puVar13 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar13;
        sVar14 = (short)uVar10;
        unaff_EBP = uVar15 >> (bVar9 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar14) {
        cVar5 = DAT_10018010 - 1;
        if (cVar5 == '\0') {
          unaff_EBP = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar5 = ' ';
        }
        uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((unaff_EBP & 1) == 0) {
          uVar10 = 4;
        }
        puVar13 = (uint *)((int)puVar13 + uVar10);
        uVar10 = *puVar13;
        unaff_EBP = unaff_EBP >> 1;
        sVar14 = (short)uVar10;
      }
      uVar15 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar10 >> 0x10));
      puVar13 = DAT_10017f74;
      if (*DAT_10017f74 != uVar10) {
        uVar7 = *DAT_10017f74;
        DAT_10017fb8 = uVar15;
        *DAT_10017f74 = uVar10;
        puVar13 = DAT_10017f7c;
        uVar10 = *puVar3;
        *puVar3 = uVar7;
        uVar15 = DAT_10017fb8;
        *puVar13 = uVar10;
      }
      *puVar12 = uVar15;
      unaff_EDI = (uint *)((int)puVar12 - _DAT_10017fac);
      DAT_10017fa8 = DAT_10017fa8 - 1;
      if (DAT_10017fa8 == 0) break;
      DAT_10017fa4 = DAT_10017fa4 + -1;
      if (DAT_10017fa4 == 0) {
        puVar11 = (undefined1 *)FUN_10014520();
        return puVar11;
      }
    }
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
          puVar13 = extraout_ECX;
          uVar10 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar11 = (undefined1 *)FUN_1000f720(puVar13,uVar10);
            return puVar11;
          }
          goto FUN_10014620;
        }
        DAT_10017fa0 = (uint)puVar4[1];
        DAT_10017fa8 = (uint)puVar4[2];
        _DAT_10017fac = (uint)puVar4[3];
        _DAT_10017fc4 = (uint)puVar4[4];
        _DAT_10017fc8 = (uint)puVar4[5];
        DAT_10017fb0 = (uint)puVar4[8];
        unaff_EDI = *(uint **)(puVar4 + 6);
        DAT_10017fe0 = puVar4 + 9;
        DAT_10017fb4 = DAT_10017fa8;
      } while (DAT_10017fb0 == 0);
    }
    else {
      unaff_EDI = (uint *)((int)unaff_EDI + _DAT_10017fc8);
    }
    DAT_10017fa8 = DAT_10017fb4;
    DAT_10017fa4 = DAT_10017fa4 + -1;
    if (DAT_10017fa4 == 0) {
      puVar11 = (undefined1 *)FUN_10014520();
      return puVar11;
    }
  } while( true );
}


