
/* ==== FUN_10e0_0756 @ 10e0:0756 ==== 
 * signature: undefined __stdcall16far FUN_10e0_0756(void)
 * body: 10e0:0756-10e0:07b3
 */

void __stdcall16far
FUN_10e0_0756(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6,undefined4 param_7)

{
  if (param_6 == 0 && param_5 == 0) {
    FUN_10e0_0320(*(undefined4 *)((int)*param_1 + 4),param_1,param_2);
  }
  else {
    FUN_1500_3a9a(param_5,param_6,param_7);
    FUN_10e0_0320(*(undefined4 *)((int)*param_1 + 4),param_1,param_2);
    FUN_1500_3c1e(param_5,param_6);
  }
  return;
}


