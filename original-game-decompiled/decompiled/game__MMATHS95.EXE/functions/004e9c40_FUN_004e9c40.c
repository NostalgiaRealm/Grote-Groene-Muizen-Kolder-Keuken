
/* ==== FUN_004e9c40 @ 004e9c40 ==== 
 * signature: undefined __stdcall FUN_004e9c40(undefined4 * param_1, short * param_2)
 * body: 004e9c40-004e9c95
 */

void FUN_004e9c40(undefined4 *param_1,short *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004011d0(*param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_0040b790(iVar1,1);
    if (iVar1 != 0) {
      if ((*param_2 == -1) && (param_2[1] < 1)) {
        param_2[1] = param_2[1] + 1;
      }
      FUN_004a3000(DAT_005125f0,*param_1,*(undefined4 *)param_2);
      FUN_004e8f40(*param_1,8);
    }
  }
  return;
}


