
/* ==== FUN_004319b0 @ 004319b0 ==== 
 * signature: undefined __stdcall FUN_004319b0(int * param_1, short param_2, undefined2 param_3)
 * body: 004319b0-004319ea
 */

void FUN_004319b0(int *param_1,short param_2,undefined2 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*param_1 + 0x14 + param_2 * 0xe);
  *(undefined2 *)(puVar1 + 1) = param_3;
  *(undefined2 *)((int)puVar1 + 6) = 0xffff;
  *puVar1 = FUN_00415b30;
  *(undefined2 *)(puVar1 + 2) = 0xffff;
  *(undefined2 *)((int)puVar1 + 10) = 0;
  return;
}


