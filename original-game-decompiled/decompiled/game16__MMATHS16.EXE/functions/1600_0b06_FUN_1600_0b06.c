
/* ==== FUN_1600_0b06 @ 1600:0b06 ==== 
 * signature: undefined __stdcall16far FUN_1600_0b06(void)
 * body: 1600:0b06-1600:0b5e
 */

void __stdcall16far FUN_1600_0b06(int param_1,undefined2 param_2,undefined2 param_3)

{
  FUN_1600_0a32(param_1,param_2);
  FUN_1600_0ad8(param_1 + 0x32,param_2);
  FUN_1600_0ad8(param_1 + 0x40,param_2);
  FUN_1298_1018(param_1 + ((*(uint *)(param_1 + 0x36) & 0xfff) + (*(uint *)(param_1 + 0x44) & 0xfff)
                          ) * (*(int *)(param_1 + 10) - *(int *)(param_1 + 6)) + 0x52,param_2,
                param_3);
  return;
}


