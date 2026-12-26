
/* ==== FUN_1448_20a8 @ 1448:20a8 ==== 
 * signature: undefined __stdcall16far FUN_1448_20a8(void)
 * body: 1448:20a8-1448:20ca;1448:20cc-1448:20f2
 */

void __stdcall16far FUN_1448_20a8(int *param_1,int param_2,undefined2 param_3)

{
  char cVar1;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x30;
  }
  else {
    param_2 = param_2 + 0x660;
  }
  cVar1 = *(char *)(param_2 + 4);
  *param_1 = (int)cVar1;
  ((int *)param_1)[1] = (int)cVar1 >> 0xf;
  return;
}


