
/* ==== FUN_00430370 @ 00430370 ==== 
 * signature: undefined __stdcall FUN_00430370(void)
 * body: 00430370-004303d6
 */

void FUN_00430370(void)

{
  uint *puVar1;
  
  puVar1 = FUN_00428d50(DAT_00511fe8,0x56574c42,*(int *)(DAT_005125f0 + 8));
  DAT_005125be = FUN_004142f0((int)DAT_00511fe8);
  if (puVar1 != (uint *)0x0) {
    FUN_00437190(puVar1,(undefined4 *)(DAT_005125f0 + 0x28),(undefined4 *)(DAT_005125f0 + 0x2c),
                 (short *)(DAT_005125f0 + 0x26));
    FUN_0040eb00(puVar1);
  }
  DAT_005125be = 0;
  return;
}


