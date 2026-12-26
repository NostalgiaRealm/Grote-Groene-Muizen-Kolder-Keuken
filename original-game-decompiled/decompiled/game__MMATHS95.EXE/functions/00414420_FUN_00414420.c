
/* ==== FUN_00414420 @ 00414420 ==== 
 * signature: undefined __stdcall FUN_00414420(undefined4 * param_1, undefined1 * param_2)
 * body: 00414420-00414468
 */

void FUN_00414420(undefined4 *param_1,undefined1 *param_2)

{
  char cVar1;
  char *pcVar2;
  short sVar3;
  
  pcVar2 = (char *)*param_1;
  cVar1 = *pcVar2;
  sVar3 = 0;
  while ((cVar1 != '\0' && (sVar3 < 0x104))) {
    param_2[sVar3 + 1] = pcVar2[sVar3];
    cVar1 = pcVar2[(short)(sVar3 + 1)];
    sVar3 = sVar3 + 1;
  }
  param_2[sVar3 + 1] = 0;
  if (0xfe < sVar3) {
    sVar3 = 0xff;
  }
  *param_2 = (char)sVar3;
  return;
}


