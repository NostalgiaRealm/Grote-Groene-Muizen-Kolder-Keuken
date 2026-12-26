
/* ==== FUN_004b2a70 @ 004b2a70 ==== 
 * signature: undefined4 __stdcall FUN_004b2a70(undefined4 * param_1)
 * body: 004b2a70-004b2a85
 */

undefined4 FUN_004b2a70(undefined4 *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_004ba4d0();
  uVar2 = FUN_00465fa0(piVar1);
  *param_1 = uVar2;
  return 0;
}


