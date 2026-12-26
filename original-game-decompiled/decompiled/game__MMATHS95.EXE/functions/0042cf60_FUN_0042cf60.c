
/* ==== FUN_0042cf60 @ 0042cf60 ==== 
 * signature: undefined __stdcall FUN_0042cf60(void)
 * body: 0042cf60-0042cfcf
 */

void FUN_0042cf60(void)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = FUN_00428d50(DAT_00511fe8,0x5657746b,*(int *)(DAT_005125f0 + 8));
  *(uint **)(DAT_005125d4 + 0x148c) = puVar1;
  DAT_005125be = FUN_004142f0((int)DAT_00511fe8);
  if (*(undefined4 **)(DAT_005125d4 + 0x148c) != (undefined4 *)0x0) {
    uVar2 = FUN_0041ecc0(*(undefined4 **)(DAT_005125d4 + 0x148c));
    if ((char)uVar2 == '\0') {
      FUN_00410cf0((undefined4 *)(DAT_005125d4 + 0x148c));
    }
  }
  DAT_005125be = 0;
  return;
}


