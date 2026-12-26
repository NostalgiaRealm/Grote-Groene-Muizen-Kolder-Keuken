
/* ==== FUN_0044a450 @ 0044a450 ==== 
 * signature: undefined __stdcall FUN_0044a450(undefined4 param_1, undefined4 param_2, undefined4 * param_3)
 * body: 0044a450-0044a47b
 */

void FUN_0044a450(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_0044a430(param_1,param_2);
  if (iVar1 != 0) {
    *param_3 = 9;
    param_3[1] = iVar1;
    return;
  }
  *param_3 = 4;
  return;
}


