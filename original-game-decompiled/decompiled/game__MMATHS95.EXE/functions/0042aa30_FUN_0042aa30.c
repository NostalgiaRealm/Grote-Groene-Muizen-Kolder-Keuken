
/* ==== FUN_0042aa30 @ 0042aa30 ==== 
 * signature: undefined __stdcall FUN_0042aa30(undefined4 * param_1)
 * body: 0042aa30-0042aa5f
 */

void FUN_0042aa30(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  *param_1 = 0;
  if (puVar1 != (uint *)0x0) {
    FUN_004293f0((int *)puVar1);
    if (*(uint **)(*puVar1 + 4) != (uint *)0x0) {
      FUN_00435550(*(uint **)(*puVar1 + 4));
    }
    FUN_0040eb00(puVar1);
  }
  return;
}


