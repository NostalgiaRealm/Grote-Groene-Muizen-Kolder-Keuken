
/* ==== FUN_004b6520 @ 004b6520 ==== 
 * signature: undefined4 __stdcall FUN_004b6520(undefined4 * param_1)
 * body: 004b6520-004b654f
 */

undefined4 FUN_004b6520(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1[1] != 0) {
    piVar1 = (int *)FUN_004b4310((undefined4 *)*param_1);
    FUN_004eb850(piVar1,'\0');
    FUN_004b4330();
    param_1[1] = 0;
  }
  return 0;
}


