
/* ==== FUN_13b8_0358 @ 13b8:0358 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0358(void)
 * body: 13b8:0358-13b8:038f
 */

void __stdcall16far FUN_13b8_0358(uint *param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_3 + 0x10);
  *param_1 = (uint)(*(char *)((int)uVar1 + 0x1701) != '\0');
  param_1[1] = 0;
  param_1[2] = (uint)(DAT_1610_2e0a != '\0');
  param_1[3] = 0;
  return;
}


