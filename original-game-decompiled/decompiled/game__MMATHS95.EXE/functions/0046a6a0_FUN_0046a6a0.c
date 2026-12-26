
/* ==== FUN_0046a6a0 @ 0046a6a0 ==== 
 * signature: undefined __stdcall FUN_0046a6a0(short param_1, short param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 0046a6a0-0046a6d5
 */

void FUN_0046a6a0(short param_1,short param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  int *piVar1;
  
  piVar1 = (int *)(*DAT_005105dc + 0x14 + param_1 * 0xc);
  *piVar1 = (int)param_2;
  *(undefined2 *)(piVar1 + 1) = param_3;
  *(undefined2 *)((int)piVar1 + 6) = param_5;
  piVar1[2] = param_4;
  return;
}


