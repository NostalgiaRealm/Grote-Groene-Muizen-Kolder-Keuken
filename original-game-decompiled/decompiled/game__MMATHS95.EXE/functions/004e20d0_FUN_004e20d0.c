
/* ==== FUN_004e20d0 @ 004e20d0 ==== 
 * signature: undefined __stdcall FUN_004e20d0(int param_1, undefined4 * param_2, undefined4 param_3, uint * param_4, int * param_5)
 * body: 004e20d0-004e21a1
 */

void FUN_004e20d0(int param_1,undefined4 *param_2,undefined4 param_3,uint *param_4,int *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  switch(param_3) {
  case 0x5b:
    *(undefined2 *)param_2 = 1;
    uVar2 = FUN_004e1e90(*(short *)(*param_5 + 0x10));
    *(undefined4 *)((int)param_2 + 2) = uVar2;
    return;
  case 0x75:
    FUN_004e20a0(0,param_4);
    return;
  case 0x82:
    puVar1 = (undefined4 *)((int)param_2 + 6);
    FUN_004e2270(param_1 + -1,puVar1,param_3,param_4);
    uVar2 = *puVar1;
    *(undefined2 *)puVar1 = 0;
    *param_2 = uVar2;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)((int)param_2 + 10);
    return;
  case 0x96:
    FUN_004e1cf0(param_1,(undefined2 *)param_2,*(uint **)(*param_5 + 0x12),'\0','\0');
    return;
  }
  if (*(int *)(*param_5 + 0x1e) != 0) {
    (**(code **)*param_4)(param_1,param_2,*(int *)(*param_5 + 0x1e),param_4);
    return;
  }
  FUN_004ddfe0(0x1e);
  return;
}


