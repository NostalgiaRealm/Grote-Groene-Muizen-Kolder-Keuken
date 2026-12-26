
/* ==== FUN_1008_50e4 @ 1008:50e4 ==== 
 * signature: undefined __cdecl16near FUN_1008_50e4(void)
 * body: 1008:50e4-1008:5110
 */

void __cdecl16near FUN_1008_50e4(void)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  
  do {
    DAT_1610_1ac2 = DAT_1610_1ac2 + -1;
    bVar3 = DAT_1610_1ab2 < 0;
    DAT_1610_1ab2 = DAT_1610_1ab2 << 1;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1610_1ab4) << 1;
    DAT_1610_1ab4 = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1610_1ab6) << 1;
    DAT_1610_1ab6 = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1610_1ab8) << 1;
    DAT_1610_1ab8 = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1610_1aba) << 1;
    DAT_1610_1aba = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1610_1abc) << 1;
    DAT_1610_1abc = (uint)uVar1 | (uint)bVar3;
    bVar3 = (uVar1 & 0x10000) != 0;
    uVar1 = (ulong)CONCAT12(bVar3,DAT_1610_1abe) << 1;
    DAT_1610_1abe = (uint)uVar1 | (uint)bVar3;
    uVar2 = DAT_1610_1ac0 << 1;
    DAT_1610_1ac0 = uVar2 | (uVar1 & 0x10000) != 0;
  } while ((uVar2 & 0x8000) == 0);
  return;
}


