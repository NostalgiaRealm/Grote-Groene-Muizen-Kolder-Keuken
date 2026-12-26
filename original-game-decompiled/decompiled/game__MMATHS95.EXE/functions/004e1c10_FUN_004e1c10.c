
/* ==== FUN_004e1c10 @ 004e1c10 ==== 
 * signature: undefined __stdcall FUN_004e1c10(undefined4 param_1, undefined4 param_2)
 * body: 004e1c10-004e1c3c
 */

void FUN_004e1c10(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00410fa0(0x10,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = FUN_004ef940;
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    puVar1[3] = 0;
  }
  return;
}


