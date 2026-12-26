
/* ==== FUN_0043c200 @ 0043c200 ==== 
 * signature: undefined __stdcall FUN_0043c200(undefined4 * param_1, undefined4 * param_2)
 * body: 0043c200-0043c234
 */

void FUN_0043c200(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00410fa0(0xc,1);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*piVar2;
    *puVar1 = &PTR_FUN_0051b6b0;
    puVar1[1] = 1;
    puVar1[2] = *param_1;
    *param_2 = 6;
    param_2[1] = piVar2;
  }
  return;
}


