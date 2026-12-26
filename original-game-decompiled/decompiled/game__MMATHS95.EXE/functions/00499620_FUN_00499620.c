
/* ==== FUN_00499620 @ 00499620 ==== 
 * signature: undefined __stdcall FUN_00499620(int param_1)
 * body: 00499620-00499645
 */

void FUN_00499620(int param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(param_1 + 4);
  if (puVar1 != (uint *)0x0) {
    FUN_00401360(puVar1);
    FUN_00426170(*puVar1);
    FUN_0040eb00(puVar1);
  }
  return;
}


