
/* ==== FUN_1448_2308 @ 1448:2308 ==== 
 * signature: undefined __stdcall16far FUN_1448_2308(void)
 * body: 1448:2308-1448:232a;1448:232c-1448:234e
 */

void __stdcall16far FUN_1448_2308(undefined4 *param_1,int param_2,undefined2 param_3)

{
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x18;
  }
  else {
    param_2 = param_2 + 0x648;
  }
  *param_1 = *(undefined4 *)(param_2 + 0xc);
  return;
}


