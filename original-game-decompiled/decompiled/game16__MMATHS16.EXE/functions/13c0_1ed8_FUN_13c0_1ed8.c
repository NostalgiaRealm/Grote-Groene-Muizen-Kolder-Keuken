
/* ==== FUN_13c0_1ed8 @ 13c0:1ed8 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1ed8(void)
 * body: 13c0:1ed8-13c0:1f28
 */

void __stdcall16far FUN_13c0_1ed8(undefined4 *param_1,undefined2 param_2)

{
  if (*(char *)((int)*param_1 + 6) != '\0') {
    FUN_13c0_25b4(param_1,param_2);
  }
  FUN_13c0_13fa(1,param_1,param_2);
  FUN_13c0_00a8(*(undefined2 *)((int)*param_1 + 0x3a));
  FUN_13c0_00de(param_1,param_2);
  *(undefined2 *)((int)*param_1 + 0x3a) = 0;
  return;
}


