
/* ==== FUN_0045cc10 @ 0045cc10 ==== 
 * signature: undefined __stdcall FUN_0045cc10(HWND param_1, int * param_2)
 * body: 0045cc10-0045cc77
 */

void FUN_0045cc10(HWND param_1,int *param_2)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined *local_10;
  undefined *local_c;
  short local_8 [4];
  
  bVar1 = FUN_00441f80(param_1,(int *)&local_c,(undefined2 *)0x0);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    FUN_00401700(&local_10);
    FUN_00401750(local_c);
    if (*(int *)(DAT_005193e0 + 0xe) != 0) {
      FUN_0048dfd0(param_2);
    }
    FUN_00414360(param_2,local_8);
    FUN_004572e0(local_8);
    FUN_00401750(local_10);
  }
  return;
}


