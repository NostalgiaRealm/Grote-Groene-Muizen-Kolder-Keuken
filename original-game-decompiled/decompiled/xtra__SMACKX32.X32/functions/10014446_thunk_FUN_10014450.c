
/* ==== thunk_FUN_10014450 @ 10014446 ==== 
 * signature: undefined1 * __stdcall thunk_FUN_10014450(void)
 * body: 10014446-10014447
 * thunk to: FUN_10014450
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * thunk_FUN_10014450(void)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ushort *unaff_EDI;
  undefined1 *unaff_retaddr;
  
  uVar2 = DAT_10017fb0;
  do {
    DAT_10017fb0 = uVar2;
    (*DAT_10017fdc)();
    while( true ) {
      DAT_10017fa0 = (uint)unaff_EDI[1];
      DAT_10017fa8 = (uint)unaff_EDI[2];
      _DAT_10017fac = (uint)unaff_EDI[3];
      _DAT_10017fc4 = (uint)unaff_EDI[4];
      _DAT_10017fc8 = (uint)unaff_EDI[5];
      DAT_10017fb0 = (uint)unaff_EDI[8];
      unaff_EDI = unaff_EDI + 9;
      DAT_10017fb4 = DAT_10017fa8;
      DAT_10017fe0 = unaff_EDI;
      if (DAT_10017fb0 != 0) {
        puVar3 = (undefined1 *)FUN_10014520();
        return puVar3;
      }
      uVar1 = *unaff_EDI;
      uVar2 = 0;
      if (uVar1 < 0xfffd) break;
      if (uVar1 != 0xfffe) {
        if (uVar1 == 0xffff) {
          if ((_DAT_10017fec & 1) == 0) {
            unaff_retaddr = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
            *unaff_retaddr = 0;
          }
          return unaff_retaddr;
        }
        puVar3 = (undefined1 *)FUN_1000f720(extraout_ECX,extraout_EDX);
        return puVar3;
      }
    }
  } while( true );
}


