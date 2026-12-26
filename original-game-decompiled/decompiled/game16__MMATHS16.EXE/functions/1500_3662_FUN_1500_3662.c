
/* ==== FUN_1500_3662 @ 1500:3662 ==== 
 * signature: undefined __stdcall16far FUN_1500_3662(void)
 * body: 1500:3662-1500:36a2;1500:36a4-1500:36aa
 */

undefined2 __stdcall16far FUN_1500_3662(undefined4 param_1,long *param_2,undefined2 param_3)

{
  int *piVar1;
  
  if (*param_2 == 6) {
    piVar1 = *(int **)param_2[1];
    if ((*piVar1 == 0x5740) && (((int *)piVar1)[1] == 0x1608)) {
      FUN_1500_31e2(param_1,param_2[1]);
      return 1;
    }
  }
  return 0;
}


