
/* ==== FUN_00438340 @ 00438340 ==== 
 * signature: undefined __stdcall FUN_00438340(byte * param_1, char param_2)
 * body: 00438340-00438392
 */

void FUN_00438340(byte *param_1,char param_2)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 1;
  if (param_2 == '\0') {
    if (*param_1 != 0) {
      do {
        pbVar1 = param_1 + iVar2;
        iVar2 = iVar2 + 1;
        *pbVar1 = (&DAT_00516392)[(uint)*pbVar1 * 5];
      } while (iVar2 <= (int)(uint)*param_1);
    }
  }
  else if (*param_1 != 0) {
    do {
      pbVar1 = param_1 + iVar2;
      iVar2 = iVar2 + 1;
      *pbVar1 = (&DAT_00516390)[(uint)*pbVar1 * 5];
    } while (iVar2 <= (int)(uint)*param_1);
    return;
  }
  return;
}


