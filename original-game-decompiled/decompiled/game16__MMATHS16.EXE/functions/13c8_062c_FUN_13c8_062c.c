
/* ==== FUN_13c8_062c @ 13c8:062c ==== 
 * signature: undefined __stdcall16far FUN_13c8_062c(void)
 * body: 13c8:062c-13c8:068a;13c8:068c-13c8:06d6
 */

int * __stdcall16far
FUN_13c8_062c(int *param_1,undefined4 *param_2,undefined2 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  if ((param_5 != 0) && (-1 < param_4)) {
    param_4 = param_4 * 6;
    if (*(int *)((int)*(undefined4 *)param_2[1] + param_4 + 0x14) < 1) {
      uVar1 = (undefined2)((ulong)*(undefined4 *)param_2[1] >> 0x10);
      param_4 = (int)*(undefined4 *)param_2[1] + param_4;
      param_4 = FUN_13c8_0264(*(undefined2 *)(param_4 + 0x14),*(undefined4 *)(param_4 + 0x16),
                              *param_2);
    }
    else {
      param_4 = FUN_13c8_0060(*(undefined2 *)((int)*(undefined4 *)param_2[1] + param_4 + 0x14),
                              *(undefined2 *)
                               ((int)**(undefined4 **)*(undefined4 *)((int)param_2 + 10) +
                                *(int *)(param_2 + 2) * 0x18 + 8));
    }
  }
  *param_1 = param_4;
  param_1[1] = param_5;
  return param_1;
}


