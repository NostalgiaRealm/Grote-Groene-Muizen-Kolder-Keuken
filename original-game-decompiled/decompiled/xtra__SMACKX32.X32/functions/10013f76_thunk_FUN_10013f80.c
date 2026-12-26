
/* ==== thunk_FUN_10013f80 @ 10013f76 ==== 
 * signature: undefined thunk_FUN_10013f80(void)
 * body: 10013f76-10013f77
 * thunk to: FUN_10013f80
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_10013f80(void)

{
  ushort uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *extraout_ECX;
  undefined1 *puVar4;
  undefined1 *extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  do {
    (*DAT_10017fdc)();
    puVar2 = extraout_ECX;
    puVar4 = extraout_EDX;
    puVar3 = unaff_retaddr;
    while( true ) {
      DAT_10017fa0 = (uint)unaff_EDI[1];
      DAT_10017fb4 = (undefined1 *)(uint)unaff_EDI[2];
      _DAT_10017fac = (uint)unaff_EDI[3];
      _DAT_10017fc4 = (uint)unaff_EDI[4];
      _DAT_10017fc8 = (uint)unaff_EDI[5];
      DAT_10017fb0 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10017fa8 = DAT_10017fb4;
      unaff_retaddr = puVar3;
      DAT_10017fe0 = unaff_EDI;
      if (DAT_10017fb0 != 0) {
        do {
          puVar4 = puVar4 + -(int)puVar2;
          DAT_10017fa8 = DAT_10017fb4;
          if (puVar4 == (undefined1 *)0x0) {
            puVar2 = (undefined1 *)FUN_10014520();
            return puVar2;
          }
          while( true ) {
            puVar2 = DAT_10017fa8;
            if (puVar4 < DAT_10017fa8) {
              puVar2 = puVar4;
            }
            DAT_10017fa8 = DAT_10017fa8 + -(int)puVar2;
            if (DAT_10017fa8 == (undefined1 *)0x0) break;
            puVar4 = puVar4 + -(int)puVar2;
            if (puVar4 == (undefined1 *)0x0) {
              puVar2 = (undefined1 *)FUN_10014520();
              return puVar2;
            }
          }
          DAT_10017fb0 = DAT_10017fb0 - 1;
        } while (DAT_10017fb0 != 0);
        unaff_retaddr = DAT_10017fb4;
        if ((_DAT_10017fec & 1) == 0) goto FUN_10014620;
      }
      uVar1 = *unaff_EDI;
      if (uVar1 < 0xfffd) break;
      puVar3 = unaff_retaddr;
      if (uVar1 != 0xfffe) {
        if (uVar1 != 0xffff) {
          puVar2 = (undefined1 *)FUN_1000f720(puVar2,puVar4);
          return puVar2;
        }
FUN_10014620:
        if ((_DAT_10017fec & 1) == 0) {
          puVar3 = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
          *puVar3 = 0;
        }
        return puVar3;
      }
    }
  } while( true );
}


