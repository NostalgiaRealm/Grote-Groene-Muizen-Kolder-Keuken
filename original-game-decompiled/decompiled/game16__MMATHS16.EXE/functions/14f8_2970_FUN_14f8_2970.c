
/* ==== FUN_14f8_2970 @ 14f8:2970 ==== 
 * signature: undefined __stdcall16far FUN_14f8_2970(void)
 * body: 14f8:2970-14f8:29af
 */

void __stdcall16far
FUN_14f8_2970(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  *(undefined2 *)(param_3 + 0x138) = 0;
  *(int *)(param_3 + 4) = param_3 + 0xc;
  *(undefined2 *)(param_3 + 6) = param_4;
  *(undefined4 *)(param_3 + 0xc) = param_2;
  *(undefined4 *)(param_3 + 0x10) = param_1;
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined2 *)(param_3 + 0x16) = 0;
  return;
}


