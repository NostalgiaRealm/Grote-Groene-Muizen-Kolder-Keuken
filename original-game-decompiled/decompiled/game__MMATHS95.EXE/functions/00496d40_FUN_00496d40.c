
/* ==== FUN_00496d40 @ 00496d40 ==== 
 * signature: int __stdcall FUN_00496d40(int param_1)
 * body: 00496d40-00496d84
 */

int FUN_00496d40(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 3;
  FUN_004129d0(param_1);
  if (3 < *(int *)(*(int *)(param_1 + 0x16) + 8)) {
    do {
      piVar1 = (int *)FUN_00412990(param_1,iVar2);
      if (*piVar1 == 0x6a756e6b) {
        iVar3 = iVar3 + piVar1[1];
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(*(int *)(param_1 + 0x16) + 8));
  }
  FUN_00412a00(param_1);
  return iVar3;
}


