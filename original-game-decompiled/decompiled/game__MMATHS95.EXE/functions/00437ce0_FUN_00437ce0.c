
/* ==== FUN_00437ce0 @ 00437ce0 ==== 
 * signature: undefined __stdcall FUN_00437ce0(void)
 * body: 00437ce0-00437d8e
 */

void FUN_00437ce0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  
  uVar4 = FUN_00437cc0();
  if ((char)uVar4 != '\0') {
    FUN_00437ba0(-1);
    DAT_00510948 = 1;
    return;
  }
  DAT_0051093e = DAT_0051093e + -1;
  if (DAT_0051093e < 0) {
    DAT_0051093e = DAT_0051093a + -1;
  }
  iVar5 = DAT_0051093e * 0xc + *DAT_00510940;
  iVar1 = *(int *)(iVar5 + 0x14);
  uVar2 = *(undefined4 *)(iVar5 + 0x18);
  uVar3 = *(undefined4 *)(iVar5 + 0x1c);
  FUN_0040eb00(DAT_00510944);
  DAT_00510944 = (uint *)uVar2;
  DAT_00510948 = uVar3;
  if (-1 < iVar1) {
    FUN_00437ba0(iVar1);
    return;
  }
  DAT_005108f8 = 9;
  FUN_004106f0((int *)0x0);
  FUN_0040f4f0();
  return;
}


