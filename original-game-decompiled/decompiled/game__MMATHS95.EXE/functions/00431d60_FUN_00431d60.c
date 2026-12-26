
/* ==== FUN_00431d60 @ 00431d60 ==== 
 * signature: undefined __stdcall FUN_00431d60(int param_1)
 * body: 00431d60-00431daa
 */

void FUN_00431d60(int param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)(DAT_00518960 + 2) != 0) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 4;
      pbVar1 = (byte *)(DAT_00518960 + 3 + iVar2);
      *pbVar1 = *pbVar1 & 0xfe;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(DAT_00518960 + 2));
  }
  FUN_00426dc0(param_1);
  DAT_00518204 = 0;
  return;
}


