
/* ==== FUN_13a8_0a94 @ 13a8:0a94 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0a94(void)
 * body: 13a8:0a94-13a8:0acd
 */

uint __stdcall16far FUN_13a8_0a94(undefined4 *param_1,undefined2 param_2)

{
  uint uVar1;
  
  if (*(int *)*param_1 == 0) {
    uVar1 = FUN_1440_0c3a(param_1,param_2);
    return uVar1;
  }
  uVar1 = *(int *)*param_1 - 1;
  if (uVar1 != 0) {
    return uVar1 & 0xff00;
  }
  uVar1 = FUN_13c0_0d24(param_1,param_2);
  return uVar1;
}


