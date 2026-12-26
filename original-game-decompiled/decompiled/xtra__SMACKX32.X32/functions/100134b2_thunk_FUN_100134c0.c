
/* ==== thunk_FUN_100134c0 @ 100134b2 ==== 
 * signature: undefined thunk_FUN_100134c0(void)
 * body: 100134b2-100134b3
 * thunk to: FUN_100134c0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_100134c0(void)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  char cVar4;
  undefined3 uVar8;
  undefined4 in_EAX;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte bVar9;
  byte extraout_CH;
  uint *puVar10;
  uint *puVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar12;
  short sVar13;
  uint uVar14;
  undefined4 extraout_EDX;
  uint *unaff_EBX;
  uint unaff_EBP;
  uint uVar15;
  uint *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puVar16;
  undefined8 uVar17;
  undefined1 *puStack_4;
  
FUN_100134c0:
  uVar14 = *(uint *)(DAT_10017f40 + (unaff_EBP & 0x7ff) * 4);
  bVar9 = (byte)uVar14;
  uVar15 = unaff_EBP >> (bVar9 & 0x1f);
  uVar6 = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX - bVar9);
  puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
  uVar14 = *puVar11;
  if ((short)unaff_EBX != (short)uVar14) goto LAB_1001350c;
  do {
    do {
      cVar4 = (char)uVar6 + -1;
      uVar5 = uVar15;
      if (cVar4 == '\0') {
        uVar5 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        cVar4 = ' ';
      }
      uVar6 = CONCAT31((int3)((uint)uVar6 >> 8),cVar4);
      uVar14 = uVar14 >> 0xd & 0xffff8;
      uVar15 = uVar5 >> 1;
      if ((uVar5 & 1) == 0) {
        uVar14 = 4;
      }
      puVar11 = (uint *)((int)puVar11 + uVar14);
      uVar14 = *puVar11;
    } while ((short)unaff_EBX == (short)uVar14);
LAB_1001350c:
    do {
      puVar11 = DAT_10017f58;
      DAT_10018010 = (byte)uVar6;
      uVar5 = CONCAT22((short)((uint)uVar6 >> 0x10),(short)(uVar14 >> 0x10));
      if (*DAT_10017f54 != uVar14) {
        uVar2 = *DAT_10017f54;
        DAT_10017fb8 = uVar5;
        *DAT_10017f54 = uVar14;
        puVar10 = DAT_10017f5c;
        uVar14 = *puVar11;
        *puVar11 = uVar2;
        uVar5 = DAT_10017fb8;
        *puVar10 = uVar14;
        unaff_EBX = puVar11;
      }
      uVar6 = (*(code *)(&PTR_FUN_10018150)[uVar5 & 0xff])();
      *unaff_EDI = uVar6;
      puVar16 = (undefined4 *)((int)unaff_EDI + DAT_10017fa0);
      *puVar16 = unaff_EBX;
      puVar16 = (undefined4 *)((int)puVar16 + DAT_10017fa0);
      puStack_4 = (undefined1 *)0x1001357a;
      uVar17 = (*(code *)(&PTR_FUN_10018150)[extraout_CH])();
      uVar6 = (undefined4)((ulonglong)uVar17 >> 0x20);
      *puVar16 = (undefined1 *)uVar17;
      puVar16 = (undefined4 *)((int)puVar16 + DAT_10017fa0);
      *puVar16 = unaff_EBX;
      unaff_EDI = (undefined4 *)((int)puVar16 - _DAT_10017fac);
      DAT_10017fa8 = DAT_10017fa8 - 1;
      if (DAT_10017fa8 == 0) {
        DAT_10017fb0 = DAT_10017fb0 - 1;
        if (DAT_10017fb0 == 0) {
          uVar12 = extraout_ECX;
          if ((_DAT_10017fec & 1) == 0) {
FUN_10014620:
            if ((_DAT_10017fec & 1) == 0) {
              puStack_4 = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
              *puStack_4 = 0;
            }
            return puStack_4;
          }
          do {
            puVar3 = DAT_10017fe0;
            uVar1 = *DAT_10017fe0;
            if (uVar1 < 0xfffd) {
              (*DAT_10017fdc)();
              uVar12 = extraout_ECX_00;
              uVar6 = extraout_EDX;
            }
            else if (uVar1 != 0xfffe) {
              puStack_4 = (undefined1 *)uVar17;
              if (uVar1 != 0xffff) {
                puVar7 = (undefined1 *)FUN_1000f720(uVar12,uVar6);
                return puVar7;
              }
              goto FUN_10014620;
            }
            DAT_10017fa0 = (uint)puVar3[1];
            DAT_10017fa8 = (uint)puVar3[2];
            _DAT_10017fac = (uint)puVar3[3];
            _DAT_10017fc4 = (uint)puVar3[4];
            _DAT_10017fc8 = (uint)puVar3[5];
            DAT_10017fb0 = (uint)puVar3[8];
            unaff_EDI = *(undefined4 **)(puVar3 + 6);
            DAT_10017fe0 = puVar3 + 9;
            DAT_10017fb4 = DAT_10017fa8;
          } while (DAT_10017fb0 == 0);
        }
        else {
          unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10017fc8);
        }
        DAT_10017fa8 = DAT_10017fb4;
        DAT_10017fa4 = DAT_10017fa4 + -1;
        if (DAT_10017fa4 == 0) {
          puVar7 = (undefined1 *)FUN_10014520();
          return puVar7;
        }
      }
      else {
        DAT_10017fa4 = DAT_10017fa4 + -1;
        if (DAT_10017fa4 == 0) {
          puVar7 = (undefined1 *)FUN_10014520();
          return puVar7;
        }
      }
      puVar11 = DAT_10017f68;
      if (DAT_10018010 < 0xb) {
        uVar14 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar14 = *(uint *)(DAT_10017f44 + (uVar15 & 0x3ff) * 4);
        bVar9 = (byte)uVar14;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar9;
        puVar10 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
        uVar14 = *puVar10;
        sVar13 = (short)uVar14;
        unaff_EBP = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar14 = *(uint *)(DAT_10017f44 + (uVar15 & 0x3ff) * 4);
        bVar9 = (byte)uVar14;
        DAT_10018010 = DAT_10018010 - bVar9;
        puVar10 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
        uVar14 = *puVar10;
        sVar13 = (short)uVar14;
        unaff_EBP = uVar15 >> (bVar9 & 0x1f);
      }
      while ((short)DAT_10018020 == sVar13) {
        DAT_10018010 = DAT_10018010 - 1;
        if (DAT_10018010 == 0) {
          unaff_EBP = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          DAT_10018010 = 0x20;
        }
        uVar14 = uVar14 >> 0xd & 0xffff8;
        if ((unaff_EBP & 1) == 0) {
          uVar14 = 4;
        }
        puVar10 = (uint *)((int)puVar10 + uVar14);
        uVar14 = *puVar10;
        unaff_EBP = unaff_EBP >> 1;
        sVar13 = (short)uVar14;
      }
      if (*DAT_10017f64 != uVar14) {
        uVar15 = *DAT_10017f64;
        DAT_10017fb8 = uVar14;
        *DAT_10017f64 = uVar14;
        puVar10 = DAT_10017f6c;
        uVar5 = *puVar11;
        *puVar11 = uVar15;
        uVar14 = DAT_10017fb8;
        *puVar10 = uVar5;
      }
      uVar8 = (undefined3)(uVar14 >> 8);
      in_EAX = CONCAT31(uVar8,DAT_10018010);
      unaff_EBX = DAT_10018020;
      if (0xb < DAT_10018010) goto FUN_100134c0;
      uVar14 = *unaff_ESI;
      unaff_ESI = (uint *)((int)unaff_ESI + 2);
      uVar15 = uVar14 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
      uVar14 = *(uint *)(DAT_10017f40 + (uVar15 & 0x7ff) * 4);
      bVar9 = (byte)uVar14;
      uVar15 = uVar15 >> (bVar9 & 0x1f);
      uVar6 = CONCAT31(uVar8,(DAT_10018010 + 0x10) - bVar9);
      puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
      uVar14 = *puVar11;
    } while ((short)DAT_10018020 != (short)uVar14);
  } while( true );
}


