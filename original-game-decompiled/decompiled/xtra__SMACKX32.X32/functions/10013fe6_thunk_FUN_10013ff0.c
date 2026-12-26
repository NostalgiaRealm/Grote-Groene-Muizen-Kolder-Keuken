
/* ==== thunk_FUN_10013ff0 @ 10013fe6 ==== 
 * signature: undefined thunk_FUN_10013ff0(void)
 * body: 10013fe6-10013fe7
 * thunk to: FUN_10013ff0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * __fastcall thunk_FUN_10013ff0(undefined4 param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  undefined4 in_EAX;
  undefined2 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  undefined4 uVar7;
  uint extraout_EDX;
  undefined1 *puVar8;
  int iVar9;
  undefined4 *unaff_EDI;
  undefined4 *puVar10;
  undefined1 *unaff_retaddr;
  
  DAT_10018144 = DAT_10018144 + param_2;
  if (DAT_10018140 <= DAT_10018144) {
    uVar4 = DAT_10018144 + 0xf >> 4;
    if (DAT_10018140 >> 4 != uVar4) {
      puVar8 = (undefined1 *)((DAT_10018140 >> 4) + _DAT_10018148);
      puVar5 = (undefined1 *)(uVar4 + _DAT_10018148);
      do {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
      } while (puVar8 != puVar5);
      uVar4 = (int)puVar5 - _DAT_10018148;
    }
    DAT_10018140 = uVar4 << 4;
  }
  uVar3 = (undefined2)CONCAT31((int3)((uint)in_EAX >> 8),(char)((uint)in_EAX >> 8));
  puVar5 = (undefined1 *)CONCAT22(uVar3,uVar3);
  do {
    while( true ) {
      uVar4 = DAT_10017fa8;
      if (DAT_10017fa4 < DAT_10017fa8) {
        uVar4 = DAT_10017fa4;
      }
      iVar9 = DAT_10017fa0 + uVar4 * -4;
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *unaff_EDI = puVar5;
        unaff_EDI = unaff_EDI + 1;
      }
      puVar10 = (undefined4 *)((int)unaff_EDI + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      puVar10 = (undefined4 *)((int)puVar10 + iVar9);
      for (uVar6 = uVar4; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar10 = puVar5;
        puVar10 = puVar10 + 1;
      }
      unaff_EDI = (undefined4 *)((int)puVar10 - _DAT_10017fc4);
      DAT_10017fa8 = DAT_10017fa8 - uVar4;
      if (DAT_10017fa8 == 0) break;
      DAT_10017fa4 = DAT_10017fa4 - uVar4;
      if (DAT_10017fa4 == 0) {
        puVar5 = (undefined1 *)FUN_10014520();
        return puVar5;
      }
    }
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
      uVar7 = 0;
      do {
        puVar2 = DAT_10017fe0;
        uVar1 = *DAT_10017fe0;
        if (uVar1 < 0xfffd) {
          (*DAT_10017fdc)();
          uVar7 = extraout_ECX;
          uVar4 = extraout_EDX;
        }
        else if (uVar1 != 0xfffe) {
          if (uVar1 != 0xffff) {
            puVar5 = (undefined1 *)FUN_1000f720(uVar7,uVar4);
            return puVar5;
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
        puVar5 = unaff_retaddr;
        DAT_10017fb4 = DAT_10017fa8;
      } while (DAT_10017fb0 == 0);
    }
    else {
      unaff_EDI = (undefined4 *)((int)unaff_EDI + _DAT_10017fc8);
    }
    DAT_10017fa4 = DAT_10017fa4 - uVar4;
    DAT_10017fa8 = DAT_10017fb4;
    if (DAT_10017fa4 == 0) {
      puVar5 = (undefined1 *)FUN_10014520();
      return puVar5;
    }
  } while( true );
}


