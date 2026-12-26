
/* ==== FUN_1008_4e31 @ 1008:4e31 ==== 
 * signature: undefined __cdecl16near FUN_1008_4e31(void)
 * body: 1008:4e31-1008:4f4c
 */

/* WARNING: Removing unreachable block (ram,0x10084f30) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * __cdecl16near FUN_1008_4e31(void)

{
  ulong uVar1;
  undefined8 *puVar2;
  int iVar3;
  int unaff_BP;
  undefined2 unaff_SS;
  bool bVar4;
  
  FUN_1008_4f4d();
  _DAT_1610_1ad8 = 0;
  iVar3 = DAT_1610_1ac2 + -0x3ffe;
  if (iVar3 != 0 && 0x3ffd < DAT_1610_1ac2) {
    if ((0x1b < iVar3) && (*(undefined1 *)(unaff_BP + -0x11) = 6, 0x1f < iVar3)) {
      *(undefined1 *)(unaff_BP + -0x11) = 5;
      DAT_1610_14cc = (double)_DAT_1610_1984;
      return (undefined8 *)&DAT_1610_14cc;
    }
    do {
      bVar4 = (int)DAT_1610_1ab2 < 0;
      DAT_1610_1ab2 = DAT_1610_1ab2 << 1;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1610_1ab4) << 1;
      DAT_1610_1ab4 = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1610_1ab6) << 1;
      DAT_1610_1ab6 = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1610_1ab8) << 1;
      DAT_1610_1ab8 = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1610_1aba) << 1;
      DAT_1610_1aba = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1610_1abc) << 1;
      DAT_1610_1abc = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1610_1abe) << 1;
      DAT_1610_1abe = (uint)uVar1 | (uint)bVar4;
      bVar4 = (uVar1 & 0x10000) != 0;
      uVar1 = (ulong)CONCAT12(bVar4,DAT_1610_1ac0) << 1;
      DAT_1610_1ac0 = (uint)uVar1 | (uint)bVar4;
      _DAT_1610_1ad8 = _DAT_1610_1ad8 << 1 | (uint)((uVar1 & 0x10000) != 0);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    DAT_1610_1ac2 = 0x3ffe;
    DAT_1610_1ada = _DAT_1610_1ad8;
    if ((uVar1 & 0x8000) == 0) {
      FUN_1008_50e4();
    }
  }
  _DAT_1610_1ad8 = _DAT_1610_1ad8 + (int)DAT_1610_1adc;
  if ((_DAT_1610_1ad8 & 2) != 0) {
    DAT_1610_1ade = ~DAT_1610_1ade;
  }
  puVar2 = DAT_1610_1adc;
  if (-1 < iVar3) {
    DAT_1610_1ab4 = ~DAT_1610_1ab4;
    DAT_1610_1ab6 = ~DAT_1610_1ab6;
    DAT_1610_1ab8 = ~DAT_1610_1ab8;
    DAT_1610_1aba = ~DAT_1610_1aba;
    DAT_1610_1abc = ~DAT_1610_1abc;
    DAT_1610_1abe = ~DAT_1610_1abe;
    DAT_1610_1ac0 = ~DAT_1610_1ac0;
    DAT_1610_1ab2 = ~DAT_1610_1ab2 + 1;
    puVar2 = (undefined8 *)FUN_1008_50e4();
    _DAT_1610_1ad8 = _DAT_1610_1ad8 + 1;
  }
  DAT_1610_1ac2 = DAT_1610_1ac2 + 1;
  if ((DAT_1610_1ab8 & 0x8000) != 0) {
    DAT_1610_1aba = DAT_1610_1aba + 1;
  }
  return puVar2;
}


