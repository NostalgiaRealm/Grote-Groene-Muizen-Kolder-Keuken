
/* ==== FUN_004fad20 @ 004fad20 ==== 
 * signature: undefined __cdecl FUN_004fad20(int param_1, int param_2, int param_3)
 * body: 004fad20-004fad57
 */

void __cdecl FUN_004fad20(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = FUN_004fac50(param_1,param_2,param_3);
    FUN_004fad20(param_1,iVar1,param_3);
    param_1 = iVar1 + 1;
  }
  return;
}


