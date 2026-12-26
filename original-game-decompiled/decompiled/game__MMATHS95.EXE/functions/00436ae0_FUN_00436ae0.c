
/* ==== FUN_00436ae0 @ 00436ae0 ==== 
 * signature: undefined __stdcall FUN_00436ae0(int param_1)
 * body: 00436ae0-00436b53
 */

void FUN_00436ae0(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_00511078 == '\0') {
    FUN_004d5020(param_1);
    return;
  }
  pbVar1 = (byte *)(**(int **)(param_1 + 4) + *(int *)(param_1 + 8));
  iVar4 = *(int *)(param_1 + 0x10);
  do {
    pbVar2 = pbVar1;
    iVar5 = iVar4;
    if (iVar4 < 1) goto LAB_00436b3c;
    pbVar3 = pbVar1;
    if (*pbVar1 == DAT_00510ba4) {
      *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
      iVar5 = iVar4 + -1;
      pbVar2 = pbVar1 + 1;
      if (iVar5 < 1) goto LAB_00436b3c;
      iVar5 = iVar4 + -2;
      pbVar2 = pbVar1 + 2;
      pbVar3 = pbVar2;
      if (iVar5 < 1) goto LAB_00436b3c;
    }
    iVar5 = iVar5 + -1;
    pbVar2 = pbVar3 + 1;
    pbVar1 = pbVar2;
    iVar4 = iVar5;
  } while (*pbVar3 != 0xd);
  *(short *)(param_1 + 0x16) = *(short *)(param_1 + 0x16) + 1;
LAB_00436b3c:
  iVar4 = **(int **)(param_1 + 4);
  *(undefined2 *)(param_1 + 0x138) = 0;
  *(int *)(param_1 + 8) = (int)pbVar2 - iVar4;
  *(int *)(param_1 + 0x10) = iVar5;
  return;
}


