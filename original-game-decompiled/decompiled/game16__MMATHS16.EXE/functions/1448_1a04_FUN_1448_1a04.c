
/* ==== FUN_1448_1a04 @ 1448:1a04 ==== 
 * signature: undefined __stdcall16far FUN_1448_1a04(void)
 * body: 1448:1a04-1448:1a4f
 */

void __stdcall16far FUN_1448_1a04(int *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x18;
  }
  else {
    param_2 = param_2 + 0x648;
  }
  iVar1 = (int)*(char *)(param_2 + 0x15);
  iVar2 = iVar1 >> 0xf;
  if ((iVar2 < 0) || ((-1 < iVar1 && (iVar1 == 0)))) {
    iVar1 = 0;
    iVar2 = 0;
  }
  *param_1 = iVar1;
  ((int *)param_1)[1] = iVar2;
  return;
}


