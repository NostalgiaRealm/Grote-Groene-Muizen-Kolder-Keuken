
/* ==== FUN_1448_1b52 @ 1448:1b52 ==== 
 * signature: undefined __stdcall16far FUN_1448_1b52(void)
 * body: 1448:1b52-1448:1b74;1448:1b76-1448:1b9f
 */

void __stdcall16far FUN_1448_1b52(undefined4 param_1,int param_2,undefined2 param_3)

{
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x18;
  }
  else {
    param_2 = param_2 + 0x648;
  }
  *(bool *)param_1 = *(char *)(param_2 + 0x15) == -0x80;
  return;
}


