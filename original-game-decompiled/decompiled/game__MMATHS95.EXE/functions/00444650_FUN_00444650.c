
/* ==== FUN_00444650 @ 00444650 ==== 
 * signature: undefined __stdcall FUN_00444650(int param_1, short param_2)
 * body: 00444650-00444688
 */

void FUN_00444650(int param_1,short param_2)

{
  short sVar1;
  int iVar2;
  byte *pbVar3;
  
  *(char *)(param_1 + 0x6e) = (char)param_2;
  sVar1 = *(short *)(param_1 + 0x5a);
  if (sVar1 != -1) {
    iVar2 = (&DAT_00512ff0)[sVar1];
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x126) = (int)param_2;
      pbVar3 = (byte *)(&DAT_00512ff0)[sVar1];
      *pbVar3 = *pbVar3 | 0x20;
    }
  }
  return;
}


