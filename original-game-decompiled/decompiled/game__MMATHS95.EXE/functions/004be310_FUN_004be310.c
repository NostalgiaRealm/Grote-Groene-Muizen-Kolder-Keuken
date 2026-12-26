
/* ==== FUN_004be310 @ 004be310 ==== 
 * signature: undefined4 __stdcall FUN_004be310(int param_1, int * param_2)
 * body: 004be310-004be37e
 */

undefined4 FUN_004be310(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if ((*(int **)(iVar2 + 0x18) == (int *)0x0) || (iVar1 = *(int *)(iVar2 + 0x24), iVar1 == 0)) {
    return 0x80040050;
  }
  if (iVar1 == 1) {
    if (*(int *)(iVar2 + 0x1c) == -1) {
      *param_2 = *(int *)(iVar2 + 0x28);
      return 0;
    }
    iVar2 = FUN_00414170(*(int **)(iVar2 + 0x18),*(int *)(iVar2 + 0x1c));
    *param_2 = iVar2;
    return 0;
  }
  if (iVar1 != 2) {
    return 0x80040050;
  }
  *param_2 = *(int *)(iVar2 + 0x28);
  return 0;
}


