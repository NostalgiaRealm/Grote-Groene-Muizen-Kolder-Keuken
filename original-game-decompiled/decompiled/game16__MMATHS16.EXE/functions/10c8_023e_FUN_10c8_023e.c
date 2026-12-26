
/* ==== FUN_10c8_023e @ 10c8:023e ==== 
 * signature: undefined __stdcall16far FUN_10c8_023e(void)
 * body: 10c8:023e-10c8:0296
 */

undefined2 __stdcall16far FUN_10c8_023e(undefined4 param_1,long *param_2,undefined2 param_3)

{
  if (*param_2 != 0x50415448) {
    FUN_1170_105c(2,0,param_2,param_3);
  }
  if ((int)param_2[2] < 2) {
    FUN_1170_10a6(param_1,0xcec,0x1610);
    return 0;
  }
  FUN_1170_10a6(param_1,(int)param_2 + *(int *)((int)param_2 + 0xe) + 0x10,param_3);
  return 1;
}


