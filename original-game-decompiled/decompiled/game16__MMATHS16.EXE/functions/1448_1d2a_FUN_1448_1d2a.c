
/* ==== FUN_1448_1d2a @ 1448:1d2a ==== 
 * signature: undefined __stdcall16far FUN_1448_1d2a(void)
 * body: 1448:1d2a-1448:1d78;1448:1d7a-1448:1d8e
 */

void __stdcall16far FUN_1448_1d2a(int *param_1,int param_2,undefined2 param_3)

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
  if (((iVar2 < -1) ||
      ((((int)uVar1 < 0 || iVar2 < -1 && (uVar1 < 0xff88)) || (-1 < (int)uVar1 && -2 < iVar2)))) ||
     ((-2 < iVar2 && (0xffb8 < uVar1)))) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  else {
    *param_1 = uVar1 + 0x79;
    ((int *)param_1)[1] = iVar2 + (uint)(0xff86 < uVar1);
  }
  return;
}


