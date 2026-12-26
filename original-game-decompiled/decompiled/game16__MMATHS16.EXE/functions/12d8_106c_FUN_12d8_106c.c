
/* ==== FUN_12d8_106c @ 12d8:106c ==== 
 * signature: undefined __stdcall16far FUN_12d8_106c(void)
 * body: 12d8:106c-12d8:10a7
 */

void __stdcall16far FUN_12d8_106c(undefined4 param_1,int param_2,undefined2 param_3)

{
  *(undefined4 *)(param_2 + 0x16) = param_1;
  *(undefined1 *)(param_2 + 10) = 0;
  *(undefined2 *)(param_2 + 0x2e) = 0;
  *(undefined2 *)(param_2 + 0x30) = 0;
  *(undefined1 *)(param_2 + 0x1a) = 0;
  *(undefined1 *)(param_2 + 0xc) = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  FUN_12c8_0628(param_2 + 0x36,param_3);
  return;
}


