
/* ==== FUN_004d8e50 @ 004d8e50 ==== 
 * signature: undefined __stdcall FUN_004d8e50(int * param_1, int * param_2)
 * body: 004d8e50-004d8ee7
 */

void FUN_004d8e50(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar4 = 0;
  sVar2 = FUN_004d6460(param_2);
  if (sVar2 == 0) {
    iVar1 = *(int *)(*param_1 + 8);
    sVar2 = FUN_004d64d0(param_2,iVar1);
    if ((sVar2 == 0) && (iVar3 = 0, 0 < iVar1)) {
      do {
        local_8 = *(undefined4 *)(*param_1 + iVar4 + 0x14);
        local_4 = *(undefined4 *)(*param_1 + iVar4 + 0x18);
        sVar2 = FUN_004d6740(param_2,&local_8);
        if (sVar2 != 0) {
          return;
        }
        iVar4 = iVar4 + 8;
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return;
}


