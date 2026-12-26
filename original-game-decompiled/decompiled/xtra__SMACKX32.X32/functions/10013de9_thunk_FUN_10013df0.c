
/* ==== thunk_FUN_10013df0 @ 10013de9 ==== 
 * signature: undefined thunk_FUN_10013df0(void)
 * body: 10013de9-10013dea
 * thunk to: FUN_10013df0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10013df0(uint *param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint *puVar3;
  ushort *puVar4;
  char cVar5;
  undefined3 uVar9;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte bVar10;
  uint *puVar11;
  uint *extraout_ECX;
  short sVar12;
  uint uVar13;
  uint uVar14;
  uint extraout_EDX;
  uint unaff_EBP;
  uint *unaff_ESI;
  uint *puVar15;
  undefined1 *unaff_retaddr;
  
  do {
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
        param_1 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar8 = (undefined1 *)FUN_1000f720(param_1,param_2);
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
      puVar15 = *(uint **)(puVar4 + 6);
      DAT_10017fe0 = puVar4 + 9;
      DAT_10017fb4 = DAT_10017fa8;
    } while (DAT_10017fb0 == 0);
    while( true ) {
      DAT_10017fa8 = DAT_10017fb4;
      DAT_10017fa4 = DAT_10017fa4 + -1;
      if (DAT_10017fa4 == 0) {
        puVar8 = (undefined1 *)FUN_10014520();
        return puVar8;
      }
      while( true ) {
        puVar3 = DAT_10017f78;
        if (DAT_10018010 < 0xd) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f48 + (unaff_EBP & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = DAT_10018010 - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = unaff_EBP >> (bVar10 & 0x1f);
        }
        while ((short)DAT_10018020 == sVar12) {
          DAT_10018010 = DAT_10018010 - 1;
          if (DAT_10018010 == 0) {
            uVar13 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            DAT_10018010 = 0x20;
          }
          uVar14 = uVar14 >> 0xd & 0xffff8;
          if ((uVar13 & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          uVar14 = *puVar11;
          uVar13 = uVar13 >> 1;
          sVar12 = (short)uVar14;
        }
        if (*DAT_10017f74 != uVar14) {
          uVar7 = *DAT_10017f74;
          DAT_10017fb8 = uVar14;
          *DAT_10017f74 = uVar14;
          puVar11 = DAT_10017f7c;
          uVar2 = *puVar3;
          *puVar3 = uVar7;
          uVar14 = DAT_10017fb8;
          *puVar11 = uVar2;
        }
        puVar3 = DAT_10017f78;
        uVar9 = (undefined3)(uVar14 >> 8);
        if (DAT_10018010 < 0xd) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          uVar6 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          uVar6 = CONCAT31(uVar9,DAT_10018010 - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar12) {
          cVar5 = DAT_10018010 - 1;
          if (cVar5 == '\0') {
            uVar13 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            cVar5 = ' ';
          }
          uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
          uVar14 = uVar14 >> 0xd & 0xffff8;
          if ((uVar13 & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          uVar14 = *puVar11;
          uVar13 = uVar13 >> 1;
          sVar12 = (short)uVar14;
        }
        uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar14 >> 0x10));
        if (*DAT_10017f74 != uVar14) {
          uVar2 = *DAT_10017f74;
          DAT_10017fb8 = uVar7;
          *DAT_10017f74 = uVar14;
          puVar11 = DAT_10017f7c;
          uVar14 = *puVar3;
          *puVar3 = uVar2;
          uVar7 = DAT_10017fb8;
          *puVar11 = uVar14;
        }
        *puVar15 = uVar7;
        puVar3 = DAT_10017f78;
        puVar15 = (uint *)((int)puVar15 + DAT_10017fa0);
        if (DAT_10018010 < 0xd) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = DAT_10018010 - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        while ((short)DAT_10018020 == sVar12) {
          DAT_10018010 = DAT_10018010 - 1;
          if (DAT_10018010 == 0) {
            uVar13 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            DAT_10018010 = 0x20;
          }
          uVar14 = uVar14 >> 0xd & 0xffff8;
          if ((uVar13 & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          uVar14 = *puVar11;
          uVar13 = uVar13 >> 1;
          sVar12 = (short)uVar14;
        }
        if (*DAT_10017f74 != uVar14) {
          uVar7 = *DAT_10017f74;
          DAT_10017fb8 = uVar14;
          *DAT_10017f74 = uVar14;
          puVar11 = DAT_10017f7c;
          uVar2 = *puVar3;
          *puVar3 = uVar7;
          uVar14 = DAT_10017fb8;
          *puVar11 = uVar2;
        }
        puVar3 = DAT_10017f78;
        uVar9 = (undefined3)(uVar14 >> 8);
        if (DAT_10018010 < 0xd) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          uVar6 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          uVar6 = CONCAT31(uVar9,DAT_10018010 - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar12) {
          cVar5 = DAT_10018010 - 1;
          if (cVar5 == '\0') {
            uVar13 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            cVar5 = ' ';
          }
          uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
          uVar14 = uVar14 >> 0xd & 0xffff8;
          if ((uVar13 & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          uVar14 = *puVar11;
          uVar13 = uVar13 >> 1;
          sVar12 = (short)uVar14;
        }
        uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar14 >> 0x10));
        if (*DAT_10017f74 != uVar14) {
          uVar2 = *DAT_10017f74;
          DAT_10017fb8 = uVar7;
          *DAT_10017f74 = uVar14;
          puVar11 = DAT_10017f7c;
          uVar14 = *puVar3;
          *puVar3 = uVar2;
          uVar7 = DAT_10017fb8;
          *puVar11 = uVar14;
        }
        *puVar15 = uVar7;
        puVar3 = DAT_10017f78;
        puVar15 = (uint *)((int)puVar15 + DAT_10017fa0);
        if (DAT_10018010 < 0xd) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = DAT_10018010 - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        while ((short)DAT_10018020 == sVar12) {
          DAT_10018010 = DAT_10018010 - 1;
          if (DAT_10018010 == 0) {
            uVar13 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            DAT_10018010 = 0x20;
          }
          uVar14 = uVar14 >> 0xd & 0xffff8;
          if ((uVar13 & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          uVar14 = *puVar11;
          uVar13 = uVar13 >> 1;
          sVar12 = (short)uVar14;
        }
        if (*DAT_10017f74 != uVar14) {
          uVar7 = *DAT_10017f74;
          DAT_10017fb8 = uVar14;
          *DAT_10017f74 = uVar14;
          puVar11 = DAT_10017f7c;
          uVar2 = *puVar3;
          *puVar3 = uVar7;
          uVar14 = DAT_10017fb8;
          *puVar11 = uVar2;
        }
        puVar3 = DAT_10017f78;
        uVar9 = (undefined3)(uVar14 >> 8);
        if (DAT_10018010 < 0xd) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          uVar6 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          uVar6 = CONCAT31(uVar9,DAT_10018010 - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar12) {
          cVar5 = DAT_10018010 - 1;
          if (cVar5 == '\0') {
            uVar13 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            cVar5 = ' ';
          }
          uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
          uVar14 = uVar14 >> 0xd & 0xffff8;
          if ((uVar13 & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          uVar14 = *puVar11;
          uVar13 = uVar13 >> 1;
          sVar12 = (short)uVar14;
        }
        uVar7 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar14 >> 0x10));
        if (*DAT_10017f74 != uVar14) {
          uVar2 = *DAT_10017f74;
          DAT_10017fb8 = uVar7;
          *DAT_10017f74 = uVar14;
          puVar11 = DAT_10017f7c;
          uVar14 = *puVar3;
          *puVar3 = uVar2;
          uVar7 = DAT_10017fb8;
          *puVar11 = uVar14;
        }
        *puVar15 = uVar7;
        puVar3 = DAT_10017f78;
        puVar15 = (uint *)((int)puVar15 + DAT_10017fa0);
        if (DAT_10018010 < 0xd) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = DAT_10018010 - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        while ((short)DAT_10018020 == sVar12) {
          DAT_10018010 = DAT_10018010 - 1;
          if (DAT_10018010 == 0) {
            uVar13 = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            DAT_10018010 = 0x20;
          }
          uVar14 = uVar14 >> 0xd & 0xffff8;
          if ((uVar13 & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          uVar14 = *puVar11;
          uVar13 = uVar13 >> 1;
          sVar12 = (short)uVar14;
        }
        if (*DAT_10017f74 != uVar14) {
          uVar7 = *DAT_10017f74;
          DAT_10017fb8 = uVar14;
          *DAT_10017f74 = uVar14;
          puVar11 = DAT_10017f7c;
          uVar2 = *puVar3;
          *puVar3 = uVar7;
          uVar14 = DAT_10017fb8;
          *puVar11 = uVar2;
        }
        puVar3 = DAT_10017f78;
        uVar9 = (undefined3)(uVar14 >> 8);
        if (DAT_10018010 < 0xd) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          uVar6 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          param_2 = *puVar11;
          sVar12 = (short)param_2;
          unaff_EBP = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f48 + (uVar13 & 0xfff) * 4);
          bVar10 = (byte)uVar14;
          uVar6 = CONCAT31(uVar9,DAT_10018010 - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          param_2 = *puVar11;
          sVar12 = (short)param_2;
          unaff_EBP = uVar13 >> (bVar10 & 0x1f);
        }
        while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar12) {
          cVar5 = DAT_10018010 - 1;
          if (cVar5 == '\0') {
            unaff_EBP = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            cVar5 = ' ';
          }
          uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
          uVar14 = param_2 >> 0xd & 0xffff8;
          if ((unaff_EBP & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          param_2 = *puVar11;
          unaff_EBP = unaff_EBP >> 1;
          sVar12 = (short)param_2;
        }
        uVar14 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(param_2 >> 0x10));
        param_1 = DAT_10017f74;
        if (*DAT_10017f74 != param_2) {
          uVar13 = *DAT_10017f74;
          DAT_10017fb8 = uVar14;
          *DAT_10017f74 = param_2;
          param_1 = DAT_10017f7c;
          param_2 = *puVar3;
          *puVar3 = uVar13;
          uVar14 = DAT_10017fb8;
          *param_1 = param_2;
        }
        *puVar15 = uVar14;
        puVar15 = (uint *)((int)puVar15 - _DAT_10017fac);
        DAT_10017fa8 = DAT_10017fa8 - 1;
        if (DAT_10017fa8 == 0) break;
        DAT_10017fa4 = DAT_10017fa4 + -1;
        if (DAT_10017fa4 == 0) {
          puVar8 = (undefined1 *)FUN_10014520();
          return puVar8;
        }
      }
      DAT_10017fb0 = DAT_10017fb0 - 1;
      if (DAT_10017fb0 == 0) break;
      puVar15 = (uint *)((int)puVar15 + _DAT_10017fc8);
    }
  } while( true );
}


