
/* ==== FUN_1448_2350 @ 1448:2350 ==== 
 * signature: undefined __stdcall16far FUN_1448_2350(void)
 * body: 1448:2350-1448:2372;1448:2374-1448:2396
 */

void __stdcall16far FUN_1448_2350(undefined4 *param_1,int param_2,undefined2 param_3)

{
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x18;
  }
  else {
    param_2 = param_2 + 0x648;
  }
  *(undefined4 *)(param_2 + 0xc) = *param_1;
  return;
}


