
/* ==== FUN_004c85a0 @ 004c85a0 ==== 
 * signature: undefined __stdcall FUN_004c85a0(int * param_1, undefined4 * param_2)
 * body: 004c85a0-004c85d8
 */

void FUN_004c85a0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  uint *puVar2;
  
  piVar1 = (int *)FUN_0040f800();
  *param_2 = piVar1;
  FUN_0040e1f0(piVar1);
  puVar2 = (uint *)FUN_0040f800();
  FUN_00401b80((int *)*param_2,param_1,(int *)puVar2);
  FUN_0040e190(puVar2);
  FUN_004100a0(puVar2);
  return;
}


