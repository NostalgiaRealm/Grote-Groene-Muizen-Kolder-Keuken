
/* ==== FUN_10d0_0070 @ 10d0:0070 ==== 
 * signature: undefined __stdcall16far FUN_10d0_0070(void)
 * body: 10d0:0070-10d0:0090;10d0:0092-10d0:0097
 */

undefined2 __stdcall16far FUN_10d0_0070(undefined2 param_1,undefined4 param_2)

{
  long lVar1;
  
  if (param_2._2_2_ != 0 || (int)param_2 != 0) {
    lVar1 = FUN_1170_0070(param_1,param_2);
    if (lVar1 != 0) {
      return 1;
    }
  }
  return 0;
}


