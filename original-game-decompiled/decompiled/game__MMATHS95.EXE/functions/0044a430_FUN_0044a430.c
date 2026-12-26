
/* ==== FUN_0044a430 @ 0044a430 ==== 
 * signature: undefined __stdcall FUN_0044a430(undefined4 param_1, undefined4 param_2)
 * body: 0044a430-0044a44e
 */

void FUN_0044a430(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00410fa0(8,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    puVar1[1] = param_2;
    *puVar1 = param_1;
  }
  return;
}


