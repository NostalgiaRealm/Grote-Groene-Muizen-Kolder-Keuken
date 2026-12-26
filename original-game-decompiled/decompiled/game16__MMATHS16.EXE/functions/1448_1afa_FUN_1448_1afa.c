
/* ==== FUN_1448_1afa @ 1448:1afa ==== 
 * signature: undefined __stdcall16far FUN_1448_1afa(void)
 * body: 1448:1afa-1448:1b3c;1448:1b3e-1448:1b51
 */

void __stdcall16far FUN_1448_1afa(long param_1,int param_2,undefined2 param_3)

{
  if (param_1 == 0) {
    if (*(char *)(param_2 + 0x16fb) == '\0') {
      param_2 = param_2 + 0x18;
    }
    else {
      param_2 = param_2 + 0x648;
    }
    *(undefined1 *)(param_2 + 0x15) = 0;
  }
  else {
    if (*(char *)(param_2 + 0x16fb) == '\0') {
      param_2 = param_2 + 0x18;
    }
    else {
      param_2 = param_2 + 0x648;
    }
    *(undefined1 *)(param_2 + 0x15) = 0x80;
  }
  return;
}


