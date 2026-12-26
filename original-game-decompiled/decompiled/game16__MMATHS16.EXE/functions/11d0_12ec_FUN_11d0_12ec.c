
/* ==== FUN_11d0_12ec @ 11d0:12ec ==== 
 * signature: undefined __stdcall16far FUN_11d0_12ec(void)
 * body: 11d0:12ec-11d0:132c;11d0:132e-11d0:1335
 */

undefined2 __stdcall16far
FUN_11d0_12ec(int *param_1,undefined2 param_2,long *param_3,undefined2 param_4)

{
  *param_1 = -1;
  FUN_11d0_12d0(param_3,param_4);
  if (*param_3 == 8) {
    *param_1 = (int)param_3[1];
  }
  if (*param_1 != -1) {
    return 1;
  }
  return 0;
}


