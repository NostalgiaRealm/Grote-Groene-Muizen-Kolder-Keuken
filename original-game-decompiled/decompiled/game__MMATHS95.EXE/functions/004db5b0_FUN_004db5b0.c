
/* ==== FUN_004db5b0 @ 004db5b0 ==== 
 * signature: undefined __stdcall FUN_004db5b0(int * param_1, short param_2, int * param_3)
 * body: 004db5b0-004db64c
 */

void FUN_004db5b0(int *param_1,short param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int local_8;
  uint *local_4;
  
  iVar4 = *param_1;
  iVar5 = *(int *)(iVar4 + 8);
  if (0 < iVar5) {
    local_8 = *(int *)(iVar4 + 0x1c);
    local_4 = *(uint **)(iVar4 + 0x20);
    if (1 < iVar5) {
      iVar4 = 0x10;
      iVar5 = iVar5 + -1;
      do {
        iVar1 = *(int *)(*param_1 + iVar4 + 0x1c);
        puVar2 = *(uint **)(*param_1 + iVar4 + 0x20);
        sVar3 = FUN_004d75e0(local_8,local_4,iVar1,puVar2);
        if (sVar3 != param_2) {
          local_8 = iVar1;
          local_4 = puVar2;
        }
        iVar4 = iVar4 + 0x10;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    FUN_00410bf0(&local_8);
    *param_3 = local_8;
    param_3[1] = (int)local_4;
  }
  return;
}


