
/* ==== FUN_10013350 @ 10013350 ==== 
 * signature: undefined1 * __fastcall FUN_10013350(undefined4 param_1, int param_2)
 * body: 10013350-100133e4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_10013350(undefined4 param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  ushort *puVar5;
  char cVar6;
  undefined3 uVar8;
  undefined4 uVar7;
  byte bVar9;
  byte extraout_CH;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar12;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar13;
  short sVar14;
  uint uVar15;
  undefined4 extraout_EDX;
  undefined1 *puVar16;
  uint unaff_EBP;
  uint *unaff_ESI;
  undefined4 *unaff_EDI;
  undefined4 *puVar17;
  undefined8 uVar18;
  undefined1 *puStack_4;
  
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
      puVar4 = DAT_10017f68;
      if (DAT_10018010 < 0xb) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
        uVar10 = *(uint *)(DAT_10017f44 + (uVar15 & 0x3ff) * 4);
        bVar9 = (byte)uVar10;
        DAT_10018010 = (DAT_10018010 + 0x10) - bVar9;
        puVar12 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar12;
        sVar14 = (short)uVar10;
        uVar15 = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f44 + (unaff_EBP & 0x3ff) * 4);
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
      if (*DAT_10017f64 != uVar10) {
        uVar2 = *DAT_10017f64;
        DAT_10017fb8 = uVar10;
        *DAT_10017f64 = uVar10;
        puVar12 = DAT_10017f6c;
        uVar3 = *puVar4;
        *puVar4 = uVar2;
        uVar10 = DAT_10017fb8;
        *puVar12 = uVar3;
      }
      puVar4 = DAT_10017f58;
      uVar8 = (undefined3)(uVar10 >> 8);
      if (DAT_10018010 < 0xc) {
        uVar10 = *unaff_ESI;
        unaff_ESI = (uint *)((int)unaff_ESI + 2);
        uVar15 = uVar10 << (DAT_10018010 - 1 & 0x1f) | uVar15;
        uVar10 = *(uint *)(DAT_10017f40 + (uVar15 & 0x7ff) * 4);
        bVar9 = (byte)uVar10;
        uVar7 = CONCAT31(uVar8,(DAT_10018010 + 0x10) - bVar9);
        puVar12 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar12;
        sVar14 = (short)uVar10;
        unaff_EBP = uVar15 >> (bVar9 & 0x1f);
      }
      else {
        uVar10 = *(uint *)(DAT_10017f40 + (uVar15 & 0x7ff) * 4);
        bVar9 = (byte)uVar10;
        uVar7 = CONCAT31(uVar8,DAT_10018010 - bVar9);
        puVar12 = (uint *)((uVar10 >> 8) + _DAT_10017fe4);
        uVar10 = *puVar12;
        sVar14 = (short)uVar10;
        unaff_EBP = uVar15 >> (bVar9 & 0x1f);
      }
      while (DAT_10018010 = (byte)uVar7, (short)DAT_10018020 == sVar14) {
        cVar6 = DAT_10018010 - 1;
        if (cVar6 == '\0') {
          unaff_EBP = *unaff_ESI;
          unaff_ESI = unaff_ESI + 1;
          cVar6 = ' ';
        }
        uVar7 = CONCAT31((int3)((uint)uVar7 >> 8),cVar6);
        uVar10 = uVar10 >> 0xd & 0xffff8;
        if ((unaff_EBP & 1) == 0) {
          uVar10 = 4;
        }
        puVar12 = (uint *)((int)puVar12 + uVar10);
        uVar10 = *puVar12;
        unaff_EBP = unaff_EBP >> 1;
        sVar14 = (short)uVar10;
      }
      uVar15 = CONCAT22((short)((uint)uVar7 >> 0x10),(short)(uVar10 >> 0x10));
      puVar12 = DAT_10018020;
      if (*DAT_10017f54 != uVar10) {
        uVar2 = *DAT_10017f54;
        DAT_10017fb8 = uVar15;
        *DAT_10017f54 = uVar10;
        puVar12 = DAT_10017f5c;
        uVar10 = *puVar4;
        *puVar4 = uVar2;
        uVar15 = DAT_10017fb8;
        *puVar12 = uVar10;
        puVar12 = puVar4;
      }
      uVar7 = (*(code *)(&PTR_FUN_10018150)[uVar15 & 0xff])();
      *unaff_EDI = uVar7;
      puVar17 = (undefined4 *)((int)unaff_EDI + DAT_10017fa0);
      *puVar17 = puVar12;
      puVar17 = (undefined4 *)((int)puVar17 + DAT_10017fa0);
      puStack_4 = (undefined1 *)0x1001357a;
      uVar18 = (*(code *)(&PTR_FUN_10018150)[extraout_CH])();
      uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
      *puVar17 = (undefined1 *)uVar18;
      puVar17 = (undefined4 *)((int)puVar17 + DAT_10017fa0);
      *puVar17 = puVar12;
      unaff_EDI = (undefined4 *)((int)puVar17 - _DAT_10017fac);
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
      uVar13 = extraout_ECX;
      if ((_DAT_10017fec & 1) == 0) {
FUN_10014620:
        if ((_DAT_10017fec & 1) == 0) {
          puStack_4 = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
          *puStack_4 = 0;
        }
        return puStack_4;
      }
      do {
        puVar5 = DAT_10017fe0;
        uVar1 = *DAT_10017fe0;
        if (uVar1 < 0xfffd) {
          (*DAT_10017fdc)();
          uVar13 = extraout_ECX_00;
          uVar7 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          puStack_4 = (undefined1 *)uVar18;
          if (uVar1 != 0xffff) {
            puVar11 = (undefined1 *)FUN_1000f720(uVar13,uVar7);
            return puVar11;
          }
          goto FUN_10014620;
        }
        DAT_10017fa0 = (uint)puVar5[1];
        DAT_10017fa8 = (uint)puVar5[2];
        _DAT_10017fac = (uint)puVar5[3];
        _DAT_10017fc4 = (uint)puVar5[4];
        _DAT_10017fc8 = (uint)puVar5[5];
        DAT_10017fb0 = (uint)puVar5[8];
        unaff_EDI = *(undefined4 **)(puVar5 + 6);
        DAT_10017fe0 = puVar5 + 9;
        DAT_10017fb4 = DAT_10017fa8;
      } while (DAT_10017fb0 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10017fc8);
    }
    DAT_10017fa8 = DAT_10017fb4;
    DAT_10017fa4 = DAT_10017fa4 + -1;
    if (DAT_10017fa4 == 0) {
      puVar11 = (undefined1 *)FUN_10014520();
      return puVar11;
    }
  } while( true );
}


