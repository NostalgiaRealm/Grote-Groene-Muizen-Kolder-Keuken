
/* ==== FUN_100017bb @ 100017bb ==== 
 * signature: undefined FUN_100017bb(void)
 * body: 100017bb-100017ea
 */

int FUN_100017bb(char *param_1)

{
  char cVar1;
  int iVar2;
  
  for (; (*param_1 == ' ' || (*param_1 == '\t')); param_1 = param_1 + 1) {
  }
  iVar2 = 0;
  cVar1 = *param_1;
  while (('/' < cVar1 && (cVar1 = *param_1, cVar1 < ':'))) {
    param_1 = param_1 + 1;
    iVar2 = cVar1 + -0x30 + iVar2 * 10;
    cVar1 = *param_1;
  }
  return iVar2;
}


