
/* ==== FUN_00401ba0 @ 00401ba0 ==== 
 * signature: undefined __stdcall FUN_00401ba0(int param_1, int * param_2)
 * body: 00401ba0-00401bdc
 */

void FUN_00401ba0(int param_1,int *param_2)

{
  undefined4 uVar1;
  tagRECT local_10;
  
  FUN_00401900(param_2,&local_10);
  uVar1 = DAT_005193e0;
  if (*(int *)(param_1 + 0xe) != 0) {
    DAT_005193e0 = param_1;
    FUN_0048e830(param_2);
  }
  DAT_005193e0 = uVar1;
  return;
}


