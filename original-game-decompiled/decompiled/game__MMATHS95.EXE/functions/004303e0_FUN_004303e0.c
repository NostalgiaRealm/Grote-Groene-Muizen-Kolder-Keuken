
/* ==== FUN_004303e0 @ 004303e0 ==== 
 * signature: undefined __stdcall FUN_004303e0(void)
 * body: 004303e0-0043042a
 */

void FUN_004303e0(void)

{
  uint *puVar1;
  
  puVar1 = FUN_00428d50(DAT_00511fe8,0x4d43734c,DAT_005125f0[2]);
  DAT_005125be = FUN_004142f0((int)DAT_00511fe8);
  if (puVar1 != (uint *)0x0) {
    DAT_005125be = FUN_00430e50(DAT_005125f0,puVar1);
  }
  return;
}


