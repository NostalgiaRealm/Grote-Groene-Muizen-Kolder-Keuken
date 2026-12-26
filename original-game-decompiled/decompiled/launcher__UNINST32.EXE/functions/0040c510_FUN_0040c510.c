
/* ==== FUN_0040c510 @ 0040c510 ==== 
 * signature: uint __cdecl FUN_0040c510(int param_1)
 * body: 0040c510-0040c53e
 */

uint __cdecl FUN_0040c510(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00410998;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < &DAT_00410998 + DAT_00410a18 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


