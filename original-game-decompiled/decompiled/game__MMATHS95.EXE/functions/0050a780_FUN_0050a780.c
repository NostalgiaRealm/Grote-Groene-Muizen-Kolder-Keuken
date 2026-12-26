
/* ==== FUN_0050a780 @ 0050a780 ==== 
 * signature: undefined __stdcall FUN_0050a780(undefined4 param_1, int param_2, int * param_3, int param_4)
 * body: 0050a780-0050a7f2
 */

void FUN_0050a780(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  if ((*(int *)((int)param_3 + 0x14fa) == 0) && (param_2 == 0x3bd)) {
    *(undefined4 *)((int)param_3 + 0x14fa) = 1;
    *(undefined2 *)((int)param_3 + 0x1506) = 1;
    *(uint *)(param_4 + 0x10) = *(uint *)(param_4 + 0x10) | 1;
    FUN_0050a500(param_3);
    *(undefined4 *)((int)param_3 + 0x14fa) = 0;
    *(undefined2 *)((int)param_3 + 0x1506) = 0;
    return;
  }
  if ((*(int *)((int)param_3 + 0x14fa) != 0) && (param_2 == 0x3bd)) {
    *(uint *)(param_4 + 0x10) = *(uint *)(param_4 + 0x10) | 1;
    param_3[0x542] = 1;
  }
  return;
}


