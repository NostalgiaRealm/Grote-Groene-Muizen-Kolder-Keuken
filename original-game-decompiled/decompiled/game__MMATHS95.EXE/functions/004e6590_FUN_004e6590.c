
/* ==== FUN_004e6590 @ 004e6590 ==== 
 * signature: undefined __stdcall FUN_004e6590(undefined2 param_1, undefined4 * param_2)
 * body: 004e6590-004e65c4
 */

void FUN_004e6590(undefined2 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00410fa0(10,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = &PTR_FUN_0051b710;
    puVar1[1] = 1;
    *(undefined2 *)(puVar1 + 2) = param_1;
    *param_2 = 6;
    param_2[1] = piVar2;
  }
  return;
}


