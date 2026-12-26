
/* ==== FUN_004f8340 @ 004f8340 ==== 
 * signature: uint __cdecl FUN_004f8340(undefined4 * param_1, int * param_2)
 * body: 004f8340-004f8374
 */

uint __cdecl FUN_004f8340(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_004f76c0((int)param_1,param_2);
  uVar2 = FUN_004f7c80(param_1,piVar1);
  return (uVar2 == 0) - 1 & uVar2;
}


