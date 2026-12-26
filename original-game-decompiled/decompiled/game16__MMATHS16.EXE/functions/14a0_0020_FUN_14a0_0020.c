
/* ==== FUN_14a0_0020 @ 14a0:0020 ==== 
 * signature: undefined __stdcall16far FUN_14a0_0020(void)
 * body: 14a0:0020-14a0:0075
 */

undefined2 __stdcall16far FUN_14a0_0020(int param_1,long *param_2)

{
  undefined2 local_4;
  
  if (*param_2 != 0) {
    FUN_1180_0376((long *)param_2,(int)((ulong)param_2 >> 0x10));
    if ((param_1 < 1) || (*(int *)((int)*(undefined4 *)*param_2 + 8) < param_1)) {
      local_4 = 0xffff;
    }
    else {
      FUN_10c8_040a(param_1 + -1,param_1 + -1 >> 0xf,*param_2);
    }
    FUN_1180_034c(param_2);
  }
  return local_4;
}


