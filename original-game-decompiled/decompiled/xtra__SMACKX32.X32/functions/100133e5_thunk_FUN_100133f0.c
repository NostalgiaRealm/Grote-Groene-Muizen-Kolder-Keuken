
/* ==== thunk_FUN_100133f0 @ 100133e5 ==== 
 * signature: undefined thunk_FUN_100133f0(void)
 * body: 100133e5-100133e6
 * thunk to: FUN_100133f0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_100133f0(void)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  byte in_AL;
  char cVar4;
  undefined3 uVar7;
  undefined4 uVar5;
  undefined1 *puVar6;
  byte bVar8;
  byte extraout_CH;
  uint *puVar9;
  uint *puVar10;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar11;
  short sVar12;
  uint uVar13;
  undefined4 extraout_EDX;
  uint *unaff_EBX;
  uint unaff_EBP;
  uint uVar14;
  uint uVar15;
  uint *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puVar16;
  undefined8 uVar17;
  undefined1 *puStack_4;
  
FUN_100133f0:
  uVar13 = *(uint *)(DAT_10017f44 + (unaff_EBP & 0x3ff) * 4);
  bVar8 = (byte)uVar13;
  uVar14 = unaff_EBP >> (bVar8 & 0x1f);
  DAT_10018010 = in_AL - bVar8;
  puVar9 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
  uVar13 = *puVar9;
  if ((short)unaff_EBX != (short)uVar13) goto LAB_1001343c;
  do {
    do {
      DAT_10018010 = DAT_10018010 - 1;
      uVar15 = uVar14;
      if (DAT_10018010 == 0) {
        uVar15 = *unaff_ESI;
        unaff_ESI = unaff_ESI + 1;
        DAT_10018010 = 0x20;
      }
      uVar13 = uVar13 >> 0xd & 0xffff8;
      uVar14 = uVar15 >> 1;
      if ((uVar15 & 1) == 0) {
        uVar13 = 4;
      }
      puVar9 = (uint *)((int)puVar9 + uVar13);
      uVar13 = *puVar9;
    } while ((short)unaff_EBX == (short)uVar13);
LAB_1001343c:
    do {
      puVar9 = DAT_10017f68;
      if (*DAT_10017f64 != uVar13) {
        uVar15 = *DAT_10017f64;
        DAT_10017fb8 = uVar13;
        *DAT_10017f64 = uVar13;
        puVar10 = DAT_10017f6c;
        uVar2 = *puVar9;
        *puVar9 = uVar15;
        uVar13 = DAT_10017fb8;
        *puVar10 = uVar2;
      }
      puVar9 = DAT_10017f58;
      uVar7 = (undefined3)(uVar13 >> 8);
      if (DAT_10018010 < 0xc) {
        uVar13 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar14 = uVar13 << (DAT_10018010 - 1 & 0x1f) | uVar14;
        uVar13 = *(uint *)(DAT_10017f40 + (uVar14 & 0x7ff) * 4);
        bVar8 = (byte)uVar13;
        uVar5 = CONCAT31(uVar7,(DAT_10018010 + 0x10) - bVar8);
        puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
        uVar13 = *puVar10;
        sVar12 = (short)uVar13;
        unaff_EBP = uVar14 >> (bVar8 & 0x1f);
      }
      else {
        uVar13 = *(uint *)(DAT_10017f40 + (uVar14 & 0x7ff) * 4);
        bVar8 = (byte)uVar13;
        uVar5 = CONCAT31(uVar7,DAT_10018010 - bVar8);
        puVar10 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
        uVar13 = *puVar10;
        sVar12 = (short)uVar13;
        unaff_EBP = uVar14 >> (bVar8 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar5, (short)DAT_10018020 == sVar12) {
        cVar4 = DAT_10018010 - 1;
        if (cVar4 == '\0') {
          unaff_EBP = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar4 = ' ';
        }
        uVar5 = CONCAT31((int3)((uint)uVar5 >> 8),cVar4);
        uVar13 = uVar13 >> 0xd & 0xffff8;
        if ((unaff_EBP & 1) == 0) {
          uVar13 = 4;
        }
        puVar10 = (uint *)((int)puVar10 + uVar13);
        uVar13 = *puVar10;
        unaff_EBP = unaff_EBP >> 1;
        sVar12 = (short)uVar13;
      }
      uVar14 = CONCAT22((short)((uint)uVar5 >> 0x10),(short)(uVar13 >> 0x10));
      puVar10 = DAT_10018020;
      if (*DAT_10017f54 != uVar13) {
        uVar15 = *DAT_10017f54;
        DAT_10017fb8 = uVar14;
        *DAT_10017f54 = uVar13;
        puVar10 = DAT_10017f5c;
        uVar13 = *puVar9;
        *puVar9 = uVar15;
        uVar14 = DAT_10017fb8;
        *puVar10 = uVar13;
        puVar10 = puVar9;
      }
      uVar5 = (*(code *)(&PTR_FUN_10018150)[uVar14 & 0xff])();
      *unaff_EDI = uVar5;
      puVar16 = (undefined4 *)((int)unaff_EDI + DAT_10017fa0);
      *puVar16 = puVar10;
      puVar16 = (undefined4 *)((int)puVar16 + DAT_10017fa0);
      puStack_4 = (undefined1 *)0x1001357a;
      uVar17 = (*(code *)(&PTR_FUN_10018150)[extraout_CH])();
      uVar5 = (undefined4)((ulonglong)uVar17 >> 0x20);
      *puVar16 = (undefined1 *)uVar17;
      puVar16 = (undefined4 *)((int)puVar16 + DAT_10017fa0);
      *puVar16 = puVar10;
      unaff_EDI = (undefined4 *)((int)puVar16 - _DAT_10017fac);
      DAT_10017fa8 = DAT_10017fa8 - 1;
      if (DAT_10017fa8 == 0) {
        DAT_10017fb0 = DAT_10017fb0 - 1;
        if (DAT_10017fb0 == 0) {
          uVar11 = extraout_ECX;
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
              uVar11 = extraout_ECX_00;
              uVar5 = extraout_EDX;
            }
            else if (uVar1 != 0xfffe) {
              puStack_4 = (undefined1 *)uVar17;
              if (uVar1 != 0xffff) {
                puVar6 = (undefined1 *)FUN_1000f720(uVar11,uVar5);
                return puVar6;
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
          puVar6 = (undefined1 *)FUN_10014520();
          return puVar6;
        }
      }
      else {
        DAT_10017fa4 = DAT_10017fa4 + -1;
        if (DAT_10017fa4 == 0) {
          puVar6 = (undefined1 *)FUN_10014520();
          return puVar6;
        }
      }
      unaff_EBX = DAT_10018020;
      in_AL = DAT_10018010;
      if (10 < DAT_10018010) goto FUN_100133f0;
      uVar13 = *unaff_ESI;
      unaff_ESI = (uint *)((int)unaff_ESI + 2);
      uVar14 = uVar13 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
      uVar13 = *(uint *)(DAT_10017f44 + (uVar14 & 0x3ff) * 4);
      bVar8 = (byte)uVar13;
      uVar14 = uVar14 >> (bVar8 & 0x1f);
      DAT_10018010 = (DAT_10018010 + 0x10) - bVar8;
      puVar9 = (uint *)((uVar13 >> 8) + _DAT_10017fe4);
      uVar13 = *puVar9;
    } while ((short)DAT_10018020 != (short)uVar13);
  } while( true );
}


