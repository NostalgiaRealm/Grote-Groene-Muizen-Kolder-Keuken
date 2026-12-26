
/* ==== FUN_00481c40 @ 00481c40 ==== 
 * signature: undefined __stdcall FUN_00481c40(void)
 * body: 00481c40-00481c7c
 */

void FUN_00481c40(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00481750();
  if (puVar1 != (uint *)0x0) {
    if ((*DAT_005193e0 & 2) != 0) {
      FUN_0048c330((int *)puVar1,DAT_0051418c);
      FUN_0048c0e0(puVar1);
      return;
    }
    FUN_0048c310((int *)puVar1,(byte *)&DAT_00514190);
    FUN_0048c0e0(puVar1);
  }
  return;
}


