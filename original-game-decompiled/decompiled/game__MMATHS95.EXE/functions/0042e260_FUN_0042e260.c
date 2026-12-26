
/* ==== FUN_0042e260 @ 0042e260 ==== 
 * signature: undefined __stdcall FUN_0042e260(void)
 * body: 0042e260-0042e3e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042e260(void)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  
  _DAT_0050ffb0 = 0;
  _DAT_0050ffb4 = 0;
  FUN_0041fb50(&DAT_0050ffac);
  DAT_0051a790 = 0;
  *(undefined1 *)(DAT_005125f0 + 0x3ba) = 0;
  *(undefined4 *)(DAT_005125d4 + 0x12d4) = 0;
  *(undefined4 *)(DAT_005125d4 + 0x12d8) = 0;
  *(undefined4 *)(DAT_005125d4 + 0x142c) = 0;
  *(undefined4 *)(DAT_005125d4 + 0x1430) = 0;
  *(undefined1 *)(DAT_005125d4 + 0x1704) = 0;
  sVar2 = 6;
  do {
    iVar3 = (int)sVar2;
    sVar2 = sVar2 + 1;
    *(undefined2 *)(DAT_005125d4 + 0x12ec + iVar3 * 4) = 0x8000;
    *(undefined2 *)(DAT_005125d4 + 0x13b8 + iVar3 * 2) = 0;
  } while (sVar2 < 0x36);
  *(undefined2 *)(DAT_005125d4 + 0x16f8) = 0;
  *(undefined2 *)(DAT_005125f0 + 0x7e) = 0xfffe;
  *(undefined1 *)(DAT_005125f0 + 0x399) = 0;
  sVar2 = 6;
  do {
    iVar3 = (int)sVar2;
    sVar2 = sVar2 + 1;
    iVar3 = iVar3 * 0xe;
    *(undefined2 *)(DAT_005125f0 + 0x82 + iVar3) = 0;
    *(undefined2 *)(DAT_005125f0 + 0x86 + iVar3) = 0;
    *(undefined2 *)(DAT_005125f0 + 0x8a + iVar3) = 0;
    *(undefined4 *)(DAT_005125f0 + 0x8c + iVar3) = 0;
  } while (sVar2 < 0x36);
  *(undefined2 *)(DAT_005125f0 + 0xba) = 0xffff;
  *(undefined2 *)(DAT_005125f0 + 0xbe) = 0;
  *(undefined1 *)(DAT_005125f0 + 0x395) = 0;
  *(undefined4 *)(DAT_005125f0 + 0xb2) = 0;
  *(undefined4 *)(DAT_005125f0 + 0xb6) = 0;
  *(undefined1 *)(DAT_005125f0 + 0x394) = 1;
  *(undefined2 *)(DAT_005125f0 + 0xae) = 0;
  *(undefined2 *)(DAT_005125f0 + 0xb0) = 0x7fff;
  uVar1 = FUN_00401340();
  *(uint *)(DAT_005125f0 + 0xa2) = uVar1;
  FUN_0042e1f0();
  return;
}


