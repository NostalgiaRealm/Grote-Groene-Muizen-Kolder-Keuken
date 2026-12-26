
/* ==== FUN_004fa880 @ 004fa880 ==== 
 * signature: undefined4 __stdcall FUN_004fa880(int param_1)
 * body: 004fa880-004fa8a4
 */

undefined4 FUN_004fa880(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 8);
    *(int *)(iVar3 + 8) = iVar2;
    iVar2 = iVar3;
    iVar3 = iVar1;
  }
  *(int *)(param_1 + 0xc) = iVar2;
  return 0;
}


