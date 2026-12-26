
/* ==== FUN_004e8dc0 @ 004e8dc0 ==== 
 * signature: undefined __stdcall FUN_004e8dc0(int * param_1, int param_2, undefined1 * param_3)
 * body: 004e8dc0-004e8e18
 */

void FUN_004e8dc0(int *param_1,int param_2,undefined1 *param_3)

{
  int local_8;
  uint *local_4;
  
  FUN_0046baa0(param_1,param_2 + -1,&local_8);
  FUN_0041ab20(&local_8);
  if (local_8 == 1) {
    FUN_00414420(local_4,param_3);
  }
  else {
    FUN_00427d00(&DAT_0051b7ac,param_3);
  }
  FUN_0040eb40(local_8,local_4);
  return;
}


