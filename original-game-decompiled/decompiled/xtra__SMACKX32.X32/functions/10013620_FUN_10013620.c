
/* ==== FUN_10013620 @ 10013620 ==== 
 * signature: undefined FUN_10013620(void)
 * body: 10013620-10013685
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10013620(void)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  char cVar5;
  undefined3 uVar8;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte bVar9;
  byte extraout_CH;
  uint *puVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  short sVar11;
  uint uVar12;
  uint uVar13;
  undefined4 extraout_EDX;
  uint unaff_EBP;
  uint *unaff_ESI;
  undefined4 *puVar14;
  ushort *unaff_EDI;
  undefined8 uVar15;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10017fdc)();
    uVar15 = CONCAT44(extraout_EDX,unaff_retaddr);
    uVar6 = extraout_ECX_00;
    DAT_10017fe0 = unaff_EDI;
    while( true ) {
      unaff_retaddr = (undefined1 *)uVar15;
      DAT_10017fa0 = (uint)DAT_10017fe0[1];
      DAT_10017fa8 = (uint)DAT_10017fe0[2];
      _DAT_10017fac = (uint)DAT_10017fe0[3];
      _DAT_10017fc4 = (uint)DAT_10017fe0[4];
      _DAT_10017fc8 = (uint)DAT_10017fe0[5];
      DAT_10017fb0 = (uint)DAT_10017fe0[8];
      puVar14 = *(undefined4 **)(DAT_10017fe0 + 6);
      DAT_10017fe0 = DAT_10017fe0 + 9;
      DAT_10017fb4 = DAT_10017fa8;
      if (DAT_10017fb0 != 0) {
        while( true ) {
          DAT_10017fa8 = DAT_10017fb4;
          DAT_10017fa4 = DAT_10017fa4 + -1;
          if (DAT_10017fa4 == 0) {
            puVar7 = (undefined1 *)FUN_10014520();
            return puVar7;
          }
          while( true ) {
            puVar4 = DAT_10017f68;
            if (DAT_10018010 < 0xb) {
              uVar13 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar12 = uVar13 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
              uVar13 = *(uint *)(DAT_10017f44 + (uVar12 & 0x3ff) * 4);
              bVar9 = (byte)uVar13;
              DAT_10018010 = (DAT_10018010 + 0x10) - bVar9;
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar11 = (short)uVar13;
              uVar12 = uVar12 >> (bVar9 & 0x1f);
            }
            else {
              uVar13 = *(uint *)(DAT_10017f44 + (unaff_EBP & 0x3ff) * 4);
              bVar9 = (byte)uVar13;
              DAT_10018010 = DAT_10018010 - bVar9;
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar11 = (short)uVar13;
              uVar12 = unaff_EBP >> (bVar9 & 0x1f);
            }
            while ((short)DAT_10018020 == sVar11) {
              DAT_10018010 = DAT_10018010 - 1;
              if (DAT_10018010 == 0) {
                uVar12 = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                DAT_10018010 = 0x20;
              }
              uVar13 = uVar13 >> 0xd & 0xffff8;
              if ((uVar12 & 1) == 0) {
                uVar13 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar13);
              uVar13 = *puVar10;
              uVar12 = uVar12 >> 1;
              sVar11 = (short)uVar13;
            }
            if (*DAT_10017f64 != uVar13) {
              uVar2 = *DAT_10017f64;
              DAT_10017fb8 = uVar13;
              *DAT_10017f64 = uVar13;
              puVar10 = DAT_10017f6c;
              uVar3 = *puVar4;
              *puVar4 = uVar2;
              uVar13 = DAT_10017fb8;
              *puVar10 = uVar3;
            }
            puVar4 = DAT_10017f58;
            uVar8 = (undefined3)(uVar13 >> 8);
            if (DAT_10018010 < 0xc) {
              uVar13 = *unaff_ESI;
              unaff_ESI = (uint *)((int)unaff_ESI + 2);
              uVar12 = uVar13 << (DAT_10018010 - 1 & 0x1f) | uVar12;
              uVar13 = *(uint *)(DAT_10017f40 + (uVar12 & 0x7ff) * 4);
              bVar9 = (byte)uVar13;
              uVar6 = CONCAT31(uVar8,(DAT_10018010 + 0x10) - bVar9);
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar11 = (short)uVar13;
              unaff_EBP = uVar12 >> (bVar9 & 0x1f);
            }
            else {
              uVar13 = *(uint *)(DAT_10017f40 + (uVar12 & 0x7ff) * 4);
              bVar9 = (byte)uVar13;
              uVar6 = CONCAT31(uVar8,DAT_10018010 - bVar9);
              puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
              uVar13 = *puVar10;
              sVar11 = (short)uVar13;
              unaff_EBP = uVar12 >> (bVar9 & 0x1f);
            }
            while (DAT_10018010 = (byte)uVar6, (short)DAT_10018020 == sVar11) {
              cVar5 = DAT_10018010 - 1;
              if (cVar5 == '\0') {
                unaff_EBP = *unaff_ESI;
                unaff_ESI = unaff_ESI + 1;
                cVar5 = ' ';
              }
              uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar5);
              uVar13 = uVar13 >> 0xd & 0xffff8;
              if ((unaff_EBP & 1) == 0) {
                uVar13 = 4;
              }
              puVar10 = (uint *)((int)puVar10 + uVar13);
              uVar13 = *puVar10;
              unaff_EBP = unaff_EBP >> 1;
              sVar11 = (short)uVar13;
            }
            uVar12 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar13 >> 0x10));
            puVar10 = DAT_10018020;
            if (*DAT_10017f54 != uVar13) {
              uVar2 = *DAT_10017f54;
              DAT_10017fb8 = uVar12;
              *DAT_10017f54 = uVar13;
              puVar10 = DAT_10017f5c;
              uVar13 = *puVar4;
              *puVar4 = uVar2;
              uVar12 = DAT_10017fb8;
              *puVar10 = uVar13;
              puVar10 = puVar4;
            }
            uVar6 = (*(code *)(&PTR_FUN_10018150)[uVar12 & 0xff])();
            *puVar14 = uVar6;
            puVar14 = (undefined4 *)((int)puVar14 + DAT_10017fa0);
            *puVar14 = puVar10;
            puVar14 = (undefined4 *)((int)puVar14 + DAT_10017fa0);
            uVar15 = (*(code *)(&PTR_FUN_10018150)[extraout_CH])();
            *puVar14 = (int)uVar15;
            puVar14 = (undefined4 *)((int)puVar14 + DAT_10017fa0);
            *puVar14 = puVar10;
            puVar14 = (undefined4 *)((int)puVar14 - _DAT_10017fac);
            DAT_10017fa8 = DAT_10017fa8 - 1;
            if (DAT_10017fa8 == 0) break;
            DAT_10017fa4 = DAT_10017fa4 + -1;
            if (DAT_10017fa4 == 0) {
              puVar7 = (undefined1 *)FUN_10014520();
              return puVar7;
            }
          }
          DAT_10017fb0 = DAT_10017fb0 - 1;
          if (DAT_10017fb0 == 0) break;
          puVar14 = (undefined4 *)((int)puVar14 + _DAT_10017fc8);
        }
        uVar6 = extraout_ECX;
        if ((_DAT_10017fec & 1) == 0) goto FUN_10014620;
      }
      unaff_retaddr = (undefined1 *)uVar15;
      uVar1 = *DAT_10017fe0;
      unaff_EDI = DAT_10017fe0;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar7 = (undefined1 *)FUN_1000f720(uVar6,(int)((ulonglong)uVar15 >> 0x20));
          return puVar7;
        }
FUN_10014620:
        if ((_DAT_10017fec & 1) == 0) {
          unaff_retaddr = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
          *unaff_retaddr = 0;
        }
        return unaff_retaddr;
      }
    }
  } while( true );
}


