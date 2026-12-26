
/* ==== FUN_004b64f0 @ 004b64f0 ==== 
 * signature: undefined4 __stdcall FUN_004b64f0(undefined4 * param_1)
 * body: 004b64f0-004b651d
 */

undefined4 FUN_004b64f0(undefined4 *param_1)

{
  int *piVar1;
  int unaff_ESI;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)FUN_004b4310((undefined4 *)*param_1);
    FUN_004eb690(piVar1,unaff_ESI);
    FUN_004b4330();
    param_1[1] = 1;
  }
  return 0;
}


