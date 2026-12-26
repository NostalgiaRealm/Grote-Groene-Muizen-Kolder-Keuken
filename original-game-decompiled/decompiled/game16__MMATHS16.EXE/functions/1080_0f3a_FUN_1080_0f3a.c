
/* ==== FUN_1080_0f3a @ 1080:0f3a ==== 
 * signature: undefined __stdcall16far FUN_1080_0f3a(void)
 * body: 1080:0f3a-1080:0f64;1080:0f66-1080:0fa8
 */

void __stdcall16far
FUN_1080_0f3a(undefined1 *param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4)

{
  char cVar1;
  char *pcVar2;
  undefined2 uVar3;
  int iVar4;
  
  pcVar2 = (char *)*param_3;
  uVar3 = param_3[1];
  iVar4 = 0;
  cVar1 = *pcVar2;
  while ((cVar1 != '\0' && (iVar4 < 0x104))) {
    param_1[iVar4 + 1] = pcVar2[iVar4];
    iVar4 = iVar4 + 1;
    cVar1 = pcVar2[iVar4];
  }
  param_1[iVar4 + 1] = 0;
  if (0xff < iVar4) {
    iVar4 = 0xff;
  }
  *param_1 = (char)iVar4;
  return;
}


