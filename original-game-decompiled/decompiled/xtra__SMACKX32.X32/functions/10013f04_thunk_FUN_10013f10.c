
/* ==== thunk_FUN_10013f10 @ 10013f04 ==== 
 * signature: undefined thunk_FUN_10013f10(void)
 * body: 10013f04-10013f05
 * thunk to: FUN_10013f10
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10013f10(uint param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *puVar3;
  uint extraout_ECX;
  uint extraout_EDX;
  undefined1 *unaff_retaddr;
  
  do {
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
        puVar2 = DAT_10017fe0;
        uVar1 = *DAT_10017fe0;
        if (uVar1 < 0xfffd) {
          (*DAT_10017fdc)();
          param_1 = extraout_ECX;
          param_2 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar3 = (undefined1 *)FUN_1000f720(param_1,param_2);
            return puVar3;
          }
          goto FUN_10014620;
        }
        DAT_10017fa0 = (uint)puVar2[1];
        DAT_10017fa8 = (uint)puVar2[2];
        _DAT_10017fac = (uint)puVar2[3];
        _DAT_10017fc4 = (uint)puVar2[4];
        _DAT_10017fc8 = (uint)puVar2[5];
        DAT_10017fb0 = (uint)puVar2[8];
        DAT_10017fe0 = puVar2 + 9;
        DAT_10017fb4 = DAT_10017fa8;
      } while (DAT_10017fb0 == 0);
    }
    DAT_10017fa8 = DAT_10017fb4;
    param_2 = param_2 - param_1;
    if (param_2 == 0) {
      puVar3 = (undefined1 *)FUN_10014520();
      return puVar3;
    }
    while( true ) {
      param_1 = DAT_10017fa8;
      if (param_2 < DAT_10017fa8) {
        param_1 = param_2;
      }
      DAT_10017fa8 = DAT_10017fa8 - param_1;
      if (DAT_10017fa8 == 0) break;
      param_2 = param_2 - param_1;
      if (param_2 == 0) {
        puVar3 = (undefined1 *)FUN_10014520();
        return puVar3;
      }
    }
  } while( true );
}


