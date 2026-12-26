
/* ==== FUN_00418c60 @ 00418c60 ==== 
 * signature: undefined __stdcall FUN_00418c60(byte * param_1)
 * body: 00418c60-00418ccd
 */

void FUN_00418c60(byte *param_1)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  ushort uVar5;
  byte *pbVar6;
  
  if (*param_1 == 0xff) {
    iVar2 = -1;
    pbVar6 = param_1;
    do {
      pbVar6 = pbVar6 + 1;
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    } while (*pbVar6 != 0);
    uVar5 = ~(ushort)iVar2 - 1;
  }
  else {
    uVar5 = (ushort)*param_1;
  }
  piVar1 = (int *)FUN_00410fa0((int)(short)uVar5 + 1,1);
  if (piVar1 != (int *)0x0) {
    sVar3 = 1;
    iVar2 = *piVar1;
    if (0 < (short)uVar5) {
      do {
        iVar4 = (int)sVar3;
        sVar3 = sVar3 + 1;
        *(byte *)(iVar4 + -1 + iVar2) = param_1[iVar4];
      } while (sVar3 <= (short)uVar5);
    }
    *(undefined1 *)((short)uVar5 + iVar2) = 0;
  }
  return;
}


