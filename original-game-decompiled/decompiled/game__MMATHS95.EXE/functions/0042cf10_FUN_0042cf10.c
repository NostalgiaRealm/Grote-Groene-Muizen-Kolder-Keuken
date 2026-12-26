
/* ==== FUN_0042cf10 @ 0042cf10 ==== 
 * signature: undefined __stdcall FUN_0042cf10(void)
 * body: 0042cf10-0042cf5b
 */

void FUN_0042cf10(void)

{
  uint *puVar1;
  
  puVar1 = FUN_00428d50(DAT_00511fe8,0x5657544c,*(int *)(DAT_005125f0 + 8));
  DAT_005125be = FUN_004142f0((int)DAT_00511fe8);
  if (puVar1 != (uint *)0x0) {
    FUN_004c9100(puVar1);
    FUN_0040eb00(puVar1);
  }
  DAT_005125be = 0;
  return;
}


