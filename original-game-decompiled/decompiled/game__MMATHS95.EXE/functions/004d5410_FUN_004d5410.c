
/* ==== FUN_004d5410 @ 004d5410 ==== 
 * signature: int __stdcall FUN_004d5410(int * param_1)
 * body: 004d5410-004d546b
 */

int FUN_004d5410(int *param_1)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  if (DAT_00511078 == '\0') {
    iVar1 = FUN_004d5080(param_1);
    return iVar1;
  }
  iVar1 = param_1[4];
  pbVar2 = (byte *)(param_1[2] + *(int *)param_1[1]);
  do {
    pbVar3 = pbVar2;
    if (iVar1 < 1) break;
    pbVar4 = pbVar2;
    if (*pbVar2 == DAT_00510ba4) {
      pbVar3 = pbVar2 + 1;
      if (iVar1 + -1 < 1) break;
      iVar1 = iVar1 + -2;
      pbVar3 = pbVar2 + 2;
      pbVar4 = pbVar3;
      if (iVar1 < 1) break;
    }
    iVar1 = iVar1 + -1;
    pbVar3 = pbVar4 + 1;
    pbVar2 = pbVar3;
  } while (*pbVar4 != 0xd);
  return (int)pbVar3 - *(int *)param_1[1];
}


