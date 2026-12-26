
/* ==== FUN_00501971 @ 00501971 ==== 
 * signature: uint __stdcall FUN_00501971(int param_1)
 * body: 00501971-00501971
 */

uint FUN_00501971(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0051c6e8;
  do {
    if (*piVar1 == param_1) break;
    piVar1 = piVar1 + 3;
  } while (piVar1 < &DAT_0051c6e8 + DAT_0051c768 * 3);
  return -(uint)(*piVar1 == param_1) & (uint)piVar1;
}


