
/* ==== FUN_1008_a41c @ 1008:a41c ==== 
 * signature: undefined __cdecl16far FUN_1008_a41c(void)
 * body: 1008:a41c-1008:a493
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_a41c(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (*_DAT_1018_00f4 == '\x06') {
    uVar3 = (DAT_1018_05ae + -1) * 0xc;
  }
  else {
    uVar3 = 0;
  }
  iVar1 = (int)*_DAT_1018_00f4;
  DAT_1018_00f6 =
       DAT_1018_00f6 + (uint)CARRY2((uint)DAT_1018_00f4,(uint)*(byte *)(iVar1 + 0x94)) * 0x100;
  DAT_1018_00f4 = DAT_1018_00f4 + *(byte *)(iVar1 + 0x94);
  for (iVar2 = (uint)*(byte *)(iVar1 + 0xd4) * DAT_1018_05ae + (uint)*(byte *)(iVar1 + 0xb4);
      iVar2 != 0; iVar2 = iVar2 + -1) {
    thunk_FUN_1008_c128();
  }
  _DAT_1018_00f4 =
       (char *)CONCAT22(DAT_1018_00f6 +
                        (((int)uVar3 >> 0xf) + (uint)CARRY2((uint)DAT_1018_00f4,uVar3)) * 0x100,
                        DAT_1018_00f4 + uVar3);
  return;
}


