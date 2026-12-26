
/* ==== FUN_1010_0878 @ 1010:0878 ==== 
 * signature: undefined __stdcall16far FUN_1010_0878(void)
 * body: 1010:0878-1010:08e2
 */

void __stdcall16far FUN_1010_0878(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  
  if (*(int *)((int)*(undefined4 *)param_3 + 10) == DAT_1610_080e) {
    uVar1 = FUN_1060_03fe(*(undefined4 *)(*param_3 + 6),*(undefined4 *)(*param_3 + 2));
    FUN_1010_0aba(param_1,param_2,uVar1);
    FUN_1060_0d6e(uVar1);
    return;
  }
  FUN_1010_0aba(param_1,param_2,param_3);
  return;
}


