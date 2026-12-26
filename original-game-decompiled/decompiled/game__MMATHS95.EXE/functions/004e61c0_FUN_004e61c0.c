
/* ==== FUN_004e61c0 @ 004e61c0 ==== 
 * signature: undefined __stdcall FUN_004e61c0(undefined2 param_1, undefined4 * param_2)
 * body: 004e61c0-004e61f4
 */

void FUN_004e61c0(undefined2 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00410fa0(10,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = &PTR_FUN_0051b6e0;
    puVar1[1] = 1;
    *(undefined2 *)(puVar1 + 2) = param_1;
    *param_2 = 6;
    param_2[1] = piVar2;
  }
  return;
}


