
/* ==== FUN_004be250 @ 004be250 ==== 
 * signature: undefined4 __stdcall FUN_004be250(int param_1, int * param_2)
 * body: 004be250-004be2a4
 */

undefined4 FUN_004be250(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 *local_4;
  
  iVar1 = *(int *)(param_1 + 4);
  piVar2 = *(int **)(iVar1 + 0x18);
  if ((piVar2 != (int *)0x0) && (iVar3 = *(int *)(iVar1 + 0x24), iVar3 != 0)) {
    if (iVar3 == 1) {
      local_4 = FUN_004a9c50(piVar2);
    }
    else if (iVar3 == 2) {
      local_4 = FUN_004a9890(piVar2);
    }
    *param_2 = (int)local_4 - *(int *)(iVar1 + 0x30);
    return 0;
  }
  return 0x80040050;
}


