
/* ==== FUN_004633d0 @ 004633d0 ==== 
 * signature: undefined __stdcall FUN_004633d0(int * param_1, int * param_2)
 * body: 004633d0-0046345c
 */

void FUN_004633d0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((((param_1 != (int *)0x0) && ((undefined2 *)*param_1 != (undefined2 *)0x0)) &&
      (param_2 != (int *)0x0)) && ((undefined2 *)*param_2 != (undefined2 *)0x0)) {
    *(undefined2 *)*param_2 = *(undefined2 *)*param_1;
    *(undefined2 *)(*param_2 + 0xe) = *(undefined2 *)(*param_1 + 0xe);
    iVar1 = *param_1;
    iVar2 = *param_2;
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar2 + 0x18) = *(undefined4 *)(iVar1 + 0x18);
    FUN_004632f0(*(int **)(*param_1 + 2),*(int **)(*param_2 + 2));
    FUN_00462fb0(*(undefined4 **)(*param_1 + 6),*(undefined4 **)(*param_2 + 6));
    FUN_00462fb0(*(undefined4 **)(*param_1 + 10),*(undefined4 **)(*param_2 + 10));
    FUN_00462fb0(*(undefined4 **)(*param_1 + 0x10),*(undefined4 **)(*param_2 + 0x10));
  }
  return;
}


