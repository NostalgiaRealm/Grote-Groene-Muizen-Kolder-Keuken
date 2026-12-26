
/* ==== FUN_1448_1fce @ 1448:1fce ==== 
 * signature: undefined __stdcall16far FUN_1448_1fce(void)
 * body: 1448:1fce-1448:202c
 */

void __stdcall16far FUN_1448_1fce(long *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    iVar1 = param_2 + 0x30;
  }
  else {
    iVar1 = param_2 + 0x660;
  }
  if ((*(byte *)(iVar1 + 5) & 4) == 0) {
    *param_1 = 0;
  }
  else {
    if (*(char *)(param_2 + 0x16fb) == '\0') {
      param_2 = param_2 + 0x30;
    }
    else {
      param_2 = param_2 + 0x660;
    }
    *param_1 = (long)*(int *)(param_2 + 8);
  }
  return;
}


