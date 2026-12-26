
/* ==== FUN_00464860 @ 00464860 ==== 
 * signature: undefined __stdcall FUN_00464860(void)
 * body: 00464860-004648ac
 */

void FUN_00464860(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar5 = 0;
  DAT_0050f488 = FUN_00429030(0x1000,4);
  do {
    uVar3 = 0;
    uVar2 = 0;
    do {
      iVar1 = uVar4 + uVar3;
      uVar3 = uVar3 + 1;
      *(char *)(iVar1 + DAT_0050f488) = (char)((ulonglong)uVar2 / 0xf);
      uVar2 = uVar2 + iVar5;
    } while (uVar3 < 0x10);
    uVar4 = uVar4 + 0x10;
    iVar5 = iVar5 + 1;
  } while (uVar4 < 0x1000);
  return;
}


