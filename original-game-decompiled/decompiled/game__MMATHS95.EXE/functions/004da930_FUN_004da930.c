
/* ==== FUN_004da930 @ 004da930 ==== 
 * signature: undefined4 __stdcall FUN_004da930(int * param_1, int * param_2, int * param_3)
 * body: 004da930-004da9b2
 */

uint FUN_004da930(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar1 = *(int *)(*param_1 + 8);
  if (0 < iVar1) {
    do {
      sVar2 = FUN_004d75e0(*(int *)(*param_1 + iVar4 + 0x1c),*(uint **)(*param_1 + iVar4 + 0x20),
                           *param_2,(uint *)param_2[1]);
      if (sVar2 == 0) {
        *param_3 = iVar3;
        return CONCAT31((int3)((uint)param_3 >> 8),1);
      }
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  *param_3 = -1;
  return (uint)param_3 & 0xffffff00;
}


