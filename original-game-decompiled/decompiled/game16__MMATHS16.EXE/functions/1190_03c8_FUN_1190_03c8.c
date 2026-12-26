
/* ==== FUN_1190_03c8 @ 1190:03c8 ==== 
 * signature: undefined __stdcall16far FUN_1190_03c8(void)
 * body: 1190:03c8-1190:041b
 */

void __stdcall16far FUN_1190_03c8(long *param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 != 0) {
    FUN_1190_041c(param_1,param_2);
  }
  uVar2 = FUN_10c8_05ac(10);
  iVar1 = (int)((ulong)uVar2 >> 0x10);
  *(int *)param_1 = (int)uVar2;
  *(int *)((int)param_1 + 2) = iVar1;
  if (iVar1 != 0 || (int)*param_1 != 0) {
    *(int *)(param_1 + 3) = 3;
    param_1[1] = 0;
    param_1[2] = 0;
    *(undefined1 *)(param_1 + 4) = 0;
    *(int *)((int)param_1 + 0xe) = 0;
  }
  return;
}


