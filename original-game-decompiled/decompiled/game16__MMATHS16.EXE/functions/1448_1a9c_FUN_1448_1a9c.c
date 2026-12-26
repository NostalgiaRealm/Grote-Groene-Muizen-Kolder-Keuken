
/* ==== FUN_1448_1a9c @ 1448:1a9c ==== 
 * signature: undefined __stdcall16far FUN_1448_1a9c(void)
 * body: 1448:1a9c-1448:1af8
 */

void __stdcall16far FUN_1448_1a9c(int *param_1,int param_2,undefined2 param_3)

{
  uint uVar1;
  int iVar2;
  
  if (*(char *)(param_2 + 0x16fb) == '\0') {
    param_2 = param_2 + 0x18;
  }
  else {
    param_2 = param_2 + 0x648;
  }
  uVar1 = (uint)*(char *)(param_2 + 0x15);
  iVar2 = (int)uVar1 >> 0xf;
  if (((iVar2 < 0) && (-2 < iVar2)) && ((-1 < (int)uVar1 && -2 < iVar2 || (0xffb9 < uVar1)))) {
    *param_1 = -uVar1;
    ((int *)param_1)[1] = -(iVar2 + (uint)(uVar1 != 0));
  }
  else {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  return;
}


