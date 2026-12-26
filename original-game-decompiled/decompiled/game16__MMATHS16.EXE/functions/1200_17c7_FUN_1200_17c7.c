
/* ==== FUN_1200_17c7 @ 1200:17c7 ==== 
 * signature: undefined __stdcall16far FUN_1200_17c7(void)
 * body: 1200:17c7-1200:1813
 */

void __stdcall16far
FUN_1200_17c7(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  int iVar1;
  
  if (param_5 != 0) {
    DAT_1610_28c0 = param_1;
    DAT_1610_28c2 = param_2;
    iVar1 = FUN_1200_13be(param_3,param_4,param_5);
    if (iVar1 != 0) {
      FUN_1200_175c(param_1,param_2,iVar1);
    }
  }
  return;
}


