
/* ==== FUN_10014110 @ 10014110 ==== 
 * signature: undefined FUN_10014110(void)
 * body: 10014110-10014175
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_10014110(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar6;
  undefined4 *puVar7;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10017fdc)();
    uVar5 = extraout_ECX;
    uVar3 = extraout_EDX;
    DAT_10017fe0 = unaff_EDI;
    while( true ) {
      DAT_10017fa0 = (uint)DAT_10017fe0[1];
      DAT_10017fa8 = (uint)DAT_10017fe0[2];
      _DAT_10017fac = (uint)DAT_10017fe0[3];
      _DAT_10017fc4 = (uint)DAT_10017fe0[4];
      _DAT_10017fc8 = (uint)DAT_10017fe0[5];
      DAT_10017fb0 = (uint)DAT_10017fe0[8];
      puVar7 = *(undefined4 **)(DAT_10017fe0 + 6);
      DAT_10017fe0 = DAT_10017fe0 + 9;
      DAT_10017fb4 = DAT_10017fa8;
      if (DAT_10017fb0 != 0) {
        while( true ) {
          DAT_10017fa4 = DAT_10017fa4 - uVar3;
          DAT_10017fa8 = DAT_10017fb4;
          if (DAT_10017fa4 == 0) {
            puVar2 = (undefined1 *)FUN_10014520();
            return puVar2;
          }
          while( true ) {
            uVar3 = DAT_10017fa8;
            if (DAT_10017fa4 < DAT_10017fa8) {
              uVar3 = DAT_10017fa4;
            }
            iVar6 = DAT_10017fa0 + uVar3 * -4;
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 + iVar6);
            for (uVar4 = uVar3; uVar4 != 0; uVar4 = uVar4 - 1) {
              *puVar7 = unaff_retaddr;
              puVar7 = puVar7 + 1;
            }
            puVar7 = (undefined4 *)((int)puVar7 - _DAT_10017fc4);
            DAT_10017fa8 = DAT_10017fa8 - uVar3;
            if (DAT_10017fa8 == 0) break;
            DAT_10017fa4 = DAT_10017fa4 - uVar3;
            if (DAT_10017fa4 == 0) {
              puVar2 = (undefined1 *)FUN_10014520();
              return puVar2;
            }
          }
          DAT_10017fb0 = DAT_10017fb0 - 1;
          if (DAT_10017fb0 == 0) break;
          puVar7 = (undefined4 *)((int)puVar7 + _DAT_10017fc8);
        }
        if ((_DAT_10017fec & 1) == 0) goto FUN_10014620;
        uVar5 = 0;
      }
      uVar1 = *DAT_10017fe0;
      unaff_EDI = DAT_10017fe0;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000f720(uVar5,uVar3);
          return puVar2;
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


