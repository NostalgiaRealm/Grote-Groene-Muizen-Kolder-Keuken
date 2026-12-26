
/* ==== FUN_004a9f90 @ 004a9f90 ==== 
 * signature: undefined __stdcall FUN_004a9f90(int param_1, int param_2, int param_3, uint param_4, int * param_5)
 * body: 004a9f90-004a9fd6
 */

void FUN_004a9f90(int param_1,int param_2,int param_3,uint param_4,int *param_5)

{
  short sVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)(*param_5 + 0x4e + param_3);
  sVar1 = (short)((int)((param_4 & 0xffff) + 7) >> 3);
  if (sVar1 == 2) {
    FUN_004f26b0((undefined2 *)pcVar2,param_2 * param_1);
    return;
  }
  iVar3 = param_2 * param_1 + -1;
  if (-1 < iVar3) {
    do {
      *pcVar2 = *pcVar2 + -0x80;
      pcVar2 = pcVar2 + sVar1;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
  }
  return;
}


