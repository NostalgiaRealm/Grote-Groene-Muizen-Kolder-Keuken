
/* ==== thunk_FUN_1000f720 @ 1000f711 ==== 
 * signature: undefined __fastcall thunk_FUN_1000f720(undefined4 param_1, undefined4 param_2)
 * body: 1000f711-1000f712
 * thunk to: FUN_1000f720
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall thunk_FUN_1000f720(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int extraout_EDX;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  
  puVar3 = *(undefined4 **)(unaff_EDI + 2);
  puVar4 = *(undefined4 **)(unaff_EDI + 6);
  for (uVar2 = (uint)*(ushort *)(unaff_EDI + 10); uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = DAT_10017fb4;
    if (DAT_10017ff0 != 0) {
      iVar1 = DAT_10017fb4 * 2;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar4 + _DAT_10017fc0);
  }
  for (uVar2 = (uint)*(ushort *)(unaff_EDI + 0xc); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  (*DAT_10017fdc)(param_2,param_1);
  puVar4 = puVar4 + -0x4000;
  for (uVar2 = (uint)*(ushort *)(extraout_EDX + 0x10); uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar4 = (undefined4 *)((int)puVar4 + _DAT_10017fc0);
  for (uVar2 = (uint)*(ushort *)(extraout_EDX + 0x12); uVar2 != 0; uVar2 = uVar2 - 1) {
    iVar1 = DAT_10017fb4;
    if (DAT_10017ff0 != 0) {
      iVar1 = DAT_10017fb4 * 2;
    }
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = (undefined4 *)((int)puVar4 + _DAT_10017fc0);
  }
  DAT_10017fa0 = (uint)*(ushort *)(extraout_EDX + 0x14);
  DAT_10017fb4 = (uint)*(ushort *)(extraout_EDX + 0x16);
  DAT_10017fa8 = (uint)*(ushort *)(extraout_EDX + 0x16);
  _DAT_10017fac = (uint)*(ushort *)(extraout_EDX + 0x18);
  _DAT_10017fc4 = (uint)*(ushort *)(extraout_EDX + 0x1a);
  _DAT_10017fc8 = (uint)*(ushort *)(extraout_EDX + 0x1c);
  DAT_10017fb0 = (uint)*(ushort *)(extraout_EDX + 0x1e);
  DAT_10017fe0 = extraout_EDX + 0x20;
  return;
}


