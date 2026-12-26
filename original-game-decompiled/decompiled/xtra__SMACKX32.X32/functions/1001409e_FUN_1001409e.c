
/* ==== FUN_1001409e @ 1001409e ==== 
 * signature: undefined FUN_1001409e(void)
 * body: 1001409e-100140c6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall FUN_1001409e(undefined4 param_1,uint param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined1 *in_EAX;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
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
        unaff_EDI = *(undefined4 **)(puVar2 + 6);
        DAT_10017fe0 = puVar2 + 9;
        in_EAX = unaff_retaddr;
        DAT_10017fb4 = DAT_10017fa8;
      } while (DAT_10017fb0 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10017fc8);
    }
    DAT_10017fa4 = DAT_10017fa4 - param_2;
    DAT_10017fa8 = DAT_10017fb4;
    if (DAT_10017fa4 == 0) {
      puVar3 = (undefined1 *)FUN_10014520();
      return puVar3;
    }
    while( true ) {
      param_2 = DAT_10017fa8;
      if (DAT_10017fa4 < DAT_10017fa8) {
        param_2 = DAT_10017fa4;
      }
      iVar5 = DAT_10017fa0 + param_2 * -4;
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *unaff_EDI = in_EAX;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar6 = (undefined4 *)((int)unaff_EDI + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined4 *)((int)puVar6 + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      puVar6 = (undefined4 *)((int)puVar6 + iVar5);
      for (uVar4 = param_2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = in_EAX;
        puVar6 = puVar6 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar6 - _DAT_10017fc4);
      DAT_10017fa8 = DAT_10017fa8 - param_2;
      param_1 = 0;
      if (DAT_10017fa8 == 0) break;
      DAT_10017fa4 = DAT_10017fa4 - param_2;
      if (DAT_10017fa4 == 0) {
        puVar3 = (undefined1 *)FUN_10014520();
        return puVar3;
      }
    }
  } while( true );
}


