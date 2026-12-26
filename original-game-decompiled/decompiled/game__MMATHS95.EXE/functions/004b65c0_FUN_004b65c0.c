
/* ==== FUN_004b65c0 @ 004b65c0 ==== 
 * signature: undefined4 __stdcall FUN_004b65c0(undefined4 * param_1, int * param_2)
 * body: 004b65c0-004b65db
 */

undefined4 FUN_004b65c0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004c9fe0(*(uint **)(*(int *)*param_1 + 8));
  *param_2 = iVar1;
  return 0;
}


