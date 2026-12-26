
/* ==== FUN_1448_1c5e @ 1448:1c5e ==== 
 * signature: undefined __stdcall16far FUN_1448_1c5e(void)
 * body: 1448:1c5e-1448:1c76;1448:1c78-1448:1c98;1448:1c9a-1448:1cbb
 */

void __stdcall16far FUN_1448_1c5e(undefined4 *param_1,int param_2,undefined2 param_3)

{
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x18;
  }
  else {
    param_2 = param_2 + 0x648;
  }
  if (*(char *)(param_2 + 0x15) == -0x7a) {
    *(undefined2 *)param_1 = 2;
  }
  else {
    if (*(char *)(param_2 + 0x15) != -0x79) {
      *param_1 = 0;
      return;
    }
    *(undefined2 *)param_1 = 1;
  }
  *(undefined2 *)((int)(undefined4 *)param_1 + 2) = 0;
  return;
}


