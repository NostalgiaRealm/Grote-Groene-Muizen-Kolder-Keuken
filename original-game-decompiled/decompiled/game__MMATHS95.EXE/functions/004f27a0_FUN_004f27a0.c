
/* ==== FUN_004f27a0 @ 004f27a0 ==== 
 * signature: undefined4 __stdcall FUN_004f27a0(undefined4 * param_1, int * param_2)
 * body: 004f27a0-004f27d0
 */

undefined4 FUN_004f27a0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004f2740(param_1,param_2);
  if (iVar1 != 0) {
    FUN_0040eb00((uint *)*param_1);
    *param_1 = 0;
    return 1;
  }
  return 0;
}


