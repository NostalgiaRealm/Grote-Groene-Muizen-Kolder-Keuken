
/* ==== FUN_1448_1ec8 @ 1448:1ec8 ==== 
 * signature: undefined __stdcall16far FUN_1448_1ec8(void)
 * body: 1448:1ec8-1448:1eea;1448:1eec-1448:1f14
 */

void __stdcall16far FUN_1448_1ec8(char *param_1,int param_2,undefined2 param_3)

{
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x30;
  }
  else {
    param_2 = param_2 + 0x660;
  }
  *param_1 = '\x01' - ((*(byte *)(param_2 + 5) & 4) == 0);
  return;
}


