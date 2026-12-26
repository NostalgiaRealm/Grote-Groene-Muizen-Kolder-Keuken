
/* ==== FUN_004e8690 @ 004e8690 ==== 
 * signature: undefined __stdcall FUN_004e8690(undefined4 param_1, int param_2, char param_3)
 * body: 004e8690-004e86c1
 */

void FUN_004e8690(undefined4 param_1,int param_2,char param_3)

{
  byte *pbVar1;
  int iVar2;
  
  if (0 < param_2) {
    iVar2 = **(int **)(*DAT_0051089c + param_2 * 0x16 + 8);
    if (param_3 != '\0') {
      pbVar1 = (byte *)(iVar2 + 0x26);
      *pbVar1 = *pbVar1 | 0x20;
      return;
    }
    pbVar1 = (byte *)(iVar2 + 0x26);
    *pbVar1 = *pbVar1 & 0xdf;
  }
  return;
}


