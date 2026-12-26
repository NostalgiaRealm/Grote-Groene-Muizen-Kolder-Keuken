
/* ==== FUN_004dc6f0 @ 004dc6f0 ==== 
 * signature: undefined __stdcall FUN_004dc6f0(int * param_1, int * param_2)
 * body: 004dc6f0-004dc789
 */

void FUN_004dc6f0(int *param_1,int *param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar4 = 0;
  sVar2 = FUN_004d6460(param_2);
  if (sVar2 == 0) {
    iVar1 = *(int *)(*param_1 + 8);
    sVar2 = FUN_004d64d0(param_2,iVar1);
    if ((sVar2 == 0) && (iVar5 = 0, 0 < iVar1)) {
      do {
        iVar3 = *param_1 + iVar4;
        local_10 = *(undefined4 *)(iVar3 + 0x14);
        local_c = *(undefined4 *)(iVar3 + 0x18);
        local_8 = *(undefined4 *)(iVar3 + 0x1c);
        local_4 = *(undefined4 *)(iVar3 + 0x20);
        sVar2 = FUN_004d6740(param_2,&local_10);
        if (sVar2 != 0) {
          return;
        }
        sVar2 = FUN_004d6740(param_2,&local_8);
        if (sVar2 != 0) {
          return;
        }
        iVar4 = iVar4 + 0x10;
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar1);
    }
  }
  return;
}


