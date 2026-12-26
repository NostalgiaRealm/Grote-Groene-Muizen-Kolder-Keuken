
/* ==== FUN_0042b030 @ 0042b030 ==== 
 * signature: undefined1 * __stdcall FUN_0042b030(char * param_1, undefined1 * param_2)
 * body: 0042b030-0042b07c
 */

undefined1 * FUN_0042b030(char *param_1,undefined1 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  cVar1 = *param_1;
  pcVar2 = param_1;
  for (iVar3 = 0; (cVar1 != '\0' && (iVar3 < 0x104)); iVar3 = iVar3 + 1) {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  FID_conflict__memcpy(param_2 + 1,param_1,iVar3 + 1);
  param_2[iVar3 + 1] = 0;
  if (0xfe < iVar3) {
    iVar3 = 0xff;
  }
  *param_2 = (char)iVar3;
  return param_2;
}


