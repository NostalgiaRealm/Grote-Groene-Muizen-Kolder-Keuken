
/* ==== FUN_004729b0 @ 004729b0 ==== 
 * signature: undefined __stdcall FUN_004729b0(int param_1)
 * body: 004729b0-004729d2
 */

void FUN_004729b0(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 + 0x8c);
  while (puVar2 != (uint *)0x0) {
    puVar1 = *(uint **)*puVar2;
    FUN_00472530(puVar2);
    puVar2 = puVar1;
  }
  return;
}


