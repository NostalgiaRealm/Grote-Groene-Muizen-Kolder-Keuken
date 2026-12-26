
/* ==== FUN_1500_2f48 @ 1500:2f48 ==== 
 * signature: undefined __stdcall16far FUN_1500_2f48(void)
 * body: 1500:2f48-1500:2f88;1500:2f8a-1500:2f90
 */

undefined2 __stdcall16far FUN_1500_2f48(undefined4 param_1,long *param_2,undefined2 param_3)

{
  int *piVar1;
  
  if (*param_2 == 6) {
    piVar1 = *(int **)param_2[1];
    if ((*piVar1 == 0x5710) && (((int *)piVar1)[1] == 0x1608)) {
      FUN_1500_2530(param_1,param_2[1]);
      return 1;
    }
  }
  return 0;
}


