
/* ==== thunk_FUN_100135e0 @ 100135d9 ==== 
 * signature: undefined thunk_FUN_100135e0(void)
 * body: 100135d9-100135da
 * thunk to: FUN_100135e0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_100135e0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  ushort *puVar5;
  char cVar6;
  undefined3 uVar9;
  undefined4 uVar7;
  undefined1 *puVar8;
  byte bVar10;
  byte extraout_CH;
  uint *puVar11;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  short sVar12;
  uint uVar13;
  uint uVar14;
  undefined4 extraout_EDX;
  uint unaff_EBP;
  uint *unaff_ESI;
  undefined4 *puVar15;
  undefined8 uVar16;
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
      puVar5 = DAT_10017fe0;
      uVar1 = *DAT_10017fe0;
      if (uVar1 < 0xfffd) {
        (*DAT_10017fdc)();
        param_1 = extraout_ECX_00;
        param_2 = extraout_EDX;
      }
      else if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar8 = (undefined1 *)FUN_1000f720(param_1,param_2);
          return puVar8;
        }
        goto FUN_10014620;
      }
      DAT_10017fa0 = (uint)puVar5[1];
      DAT_10017fa8 = (uint)puVar5[2];
      _DAT_10017fac = (uint)puVar5[3];
      _DAT_10017fc4 = (uint)puVar5[4];
      _DAT_10017fc8 = (uint)puVar5[5];
      DAT_10017fb0 = (uint)puVar5[8];
      puVar15 = *(undefined4 **)(puVar5 + 6);
      DAT_10017fe0 = puVar5 + 9;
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
        puVar4 = DAT_10017f68;
        if (DAT_10018010 < 0xb) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | unaff_EBP;
          uVar14 = *(uint *)(DAT_10017f44 + (uVar13 & 0x3ff) * 4);
          bVar10 = (byte)uVar14;
          DAT_10018010 = (DAT_10018010 + 0x10) - bVar10;
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          uVar13 = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f44 + (unaff_EBP & 0x3ff) * 4);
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
        if (*DAT_10017f64 != uVar14) {
          uVar2 = *DAT_10017f64;
          DAT_10017fb8 = uVar14;
          *DAT_10017f64 = uVar14;
          puVar11 = DAT_10017f6c;
          uVar3 = *puVar4;
          *puVar4 = uVar2;
          uVar14 = DAT_10017fb8;
          *puVar11 = uVar3;
        }
        puVar4 = DAT_10017f58;
        uVar9 = (undefined3)(uVar14 >> 8);
        if (DAT_10018010 < 0xc) {
          uVar14 = *unaff_ESI;
          unaff_ESI = (uint *)((int)unaff_ESI + 2);
          uVar13 = uVar14 << (DAT_10018010 - 1 & 0x1f) | uVar13;
          uVar14 = *(uint *)(DAT_10017f40 + (uVar13 & 0x7ff) * 4);
          bVar10 = (byte)uVar14;
          uVar7 = CONCAT31(uVar9,(DAT_10018010 + 0x10) - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          unaff_EBP = uVar13 >> (bVar10 & 0x1f);
        }
        else {
          uVar14 = *(uint *)(DAT_10017f40 + (uVar13 & 0x7ff) * 4);
          bVar10 = (byte)uVar14;
          uVar7 = CONCAT31(uVar9,DAT_10018010 - bVar10);
          puVar11 = (uint *)((uVar14 >> 8) + _DAT_10017fe4);
          uVar14 = *puVar11;
          sVar12 = (short)uVar14;
          unaff_EBP = uVar13 >> (bVar10 & 0x1f);
        }
        while (DAT_10018010 = (byte)uVar7, (short)DAT_10018020 == sVar12) {
          cVar6 = DAT_10018010 - 1;
          if (cVar6 == '\0') {
            unaff_EBP = *unaff_ESI;
            unaff_ESI = unaff_ESI + 1;
            cVar6 = ' ';
          }
          uVar7 = CONCAT31((int3)((uint)uVar7 >> 8),cVar6);
          uVar14 = uVar14 >> 0xd & 0xffff8;
          if ((unaff_EBP & 1) == 0) {
            uVar14 = 4;
          }
          puVar11 = (uint *)((int)puVar11 + uVar14);
          uVar14 = *puVar11;
          unaff_EBP = unaff_EBP >> 1;
          sVar12 = (short)uVar14;
        }
        uVar13 = CONCAT22((short)((uint)uVar7 >> 0x10),(short)(uVar14 >> 0x10));
        puVar11 = DAT_10018020;
        if (*DAT_10017f54 != uVar14) {
          uVar2 = *DAT_10017f54;
          DAT_10017fb8 = uVar13;
          *DAT_10017f54 = uVar14;
          puVar11 = DAT_10017f5c;
          uVar14 = *puVar4;
          *puVar4 = uVar2;
          uVar13 = DAT_10017fb8;
          *puVar11 = uVar14;
          puVar11 = puVar4;
        }
        uVar7 = (*(code *)(&PTR_FUN_10018150)[uVar13 & 0xff])();
        *puVar15 = uVar7;
        puVar15 = (undefined4 *)((int)puVar15 + DAT_10017fa0);
        *puVar15 = puVar11;
        puVar15 = (undefined4 *)((int)puVar15 + DAT_10017fa0);
        unaff_retaddr = (undefined1 *)0x1001357a;
        uVar16 = (*(code *)(&PTR_FUN_10018150)[extraout_CH])();
        param_2 = (undefined4)((ulonglong)uVar16 >> 0x20);
        *puVar15 = (int)uVar16;
        puVar15 = (undefined4 *)((int)puVar15 + DAT_10017fa0);
        *puVar15 = puVar11;
        puVar15 = (undefined4 *)((int)puVar15 - _DAT_10017fac);
        DAT_10017fa8 = DAT_10017fa8 - 1;
        if (DAT_10017fa8 == 0) break;
        DAT_10017fa4 = DAT_10017fa4 + -1;
        if (DAT_10017fa4 == 0) {
          puVar8 = (undefined1 *)FUN_10014520();
          return puVar8;
        }
      }
      DAT_10017fb0 = DAT_10017fb0 - 1;
      param_1 = extraout_ECX;
      if (DAT_10017fb0 == 0) break;
      puVar15 = (undefined4 *)((int)puVar15 + _DAT_10017fc8);
    }
  } while( true );
}


