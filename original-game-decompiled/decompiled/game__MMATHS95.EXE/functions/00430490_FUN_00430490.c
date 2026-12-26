
/* ==== FUN_00430490 @ 00430490 ==== 
 * signature: undefined __stdcall FUN_00430490(void)
 * body: 00430490-004304f5
 */

void FUN_00430490(void)

{
  uint *puVar1;
  
  DAT_005125be = 0;
  puVar1 = FUN_00428d50(DAT_00511fe8,0x56577463,*(int *)(DAT_005125f0 + 8));
  DAT_005125be = FUN_004142f0((int)DAT_00511fe8);
  if (puVar1 != (uint *)0x0) {
    FUN_004aeba0(puVar1);
    return;
  }
  DAT_005125be = 0;
  FUN_0042ff10();
  *(undefined2 *)(DAT_005125f0 + 0x3a2) = 0;
  return;
}


