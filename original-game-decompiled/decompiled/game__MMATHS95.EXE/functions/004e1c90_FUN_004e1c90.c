
/* ==== FUN_004e1c90 @ 004e1c90 ==== 
 * signature: undefined __stdcall FUN_004e1c90(int param_1, undefined4 * param_2, int * param_3)
 * body: 004e1c90-004e1ce1
 */

void FUN_004e1c90(int param_1,undefined4 *param_2,int *param_3)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_004e1c10(*(undefined4 *)(*param_3 + 8),param_3);
  if (param_3 != (int *)0x0) {
    *(int *)(*param_3 + 0x28) = *(int *)(*param_3 + 0x28) + 1;
    FUN_004e2480(param_1,param_2,0,puVar1);
    if (*(int *)((int)param_2 + 2) == 0) {
      *(undefined2 *)param_2 = 3;
      *(uint **)((int)param_2 + 2) = puVar1;
      return;
    }
    *(undefined2 *)param_2 = 4;
    FUN_0040eb00(puVar1);
  }
  return;
}


