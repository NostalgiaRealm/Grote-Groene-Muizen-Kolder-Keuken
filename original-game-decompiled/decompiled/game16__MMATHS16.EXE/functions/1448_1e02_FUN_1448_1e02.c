
/* ==== FUN_1448_1e02 @ 1448:1e02 ==== 
 * signature: undefined __stdcall16far FUN_1448_1e02(void)
 * body: 1448:1e02-1448:1e3e;1448:1e40-1448:1e5e
 */

void __stdcall16far FUN_1448_1e02(undefined2 *param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x30;
  }
  else {
    param_2 = param_2 + 0x660;
  }
  if ((*(byte *)(param_2 + 5) & 0x40) == 0) {
    uVar1 = 0x25e;
  }
  else if ((*(byte *)(param_2 + 5) & 0x20) == 0) {
    uVar1 = 0x260;
  }
  else {
    uVar1 = 0x25f;
  }
  *param_1 = uVar1;
  ((undefined2 *)param_1)[1] = 0;
  return;
}


