
/* ==== FUN_00498040 @ 00498040 ==== 
 * signature: undefined __stdcall FUN_00498040(undefined4 * param_1)
 * body: 00498040-0049807b
 */

void FUN_00498040(undefined4 *param_1)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (piVar1 = (int *)*param_1, piVar1 != (int *)0x0)) {
    if (*(short *)*piVar1 == 0) {
      FUN_004b1550(piVar1);
    }
    else if (*(short *)*piVar1 == 1) {
      FUN_004b0730(piVar1);
    }
    FUN_0040b170();
  }
  FUN_0041fb50(param_1);
  return;
}


