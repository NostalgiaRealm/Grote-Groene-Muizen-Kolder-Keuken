
/* ==== FUN_00431d00 @ 00431d00 ==== 
 * signature: undefined __stdcall FUN_00431d00(int param_1)
 * body: 00431d00-00431d57
 */

void FUN_00431d00(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  if (1 < (int)(*(ushort *)(DAT_00518960 + 2) - 1)) {
    iVar3 = 4;
    do {
      iVar3 = iVar3 + 4;
      pbVar1 = (byte *)(DAT_00518960 + 3 + iVar3);
      *pbVar1 = *pbVar1 | 1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(*(ushort *)(DAT_00518960 + 2) - 1));
  }
  DAT_00518204 = DAT_0051895c;
  if (DAT_0051895c != 0) {
    FUN_00426dc0(param_1);
  }
  return;
}


