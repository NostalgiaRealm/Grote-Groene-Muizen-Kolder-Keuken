
/* ==== FUN_00470d20 @ 00470d20 ==== 
 * signature: undefined __fastcall FUN_00470d20(int param_1, int param_2)
 * body: 00470d20-00470d5f
 */

void __fastcall FUN_00470d20(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    iVar1 = FUN_00470d70(*(FARPROC *)(param_1 + 4));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x40);
    }
    else {
      FUN_00470c60(*(LPCVOID *)(param_1 + 4));
    }
    iVar1 = *(int *)(param_1 + 4);
  }
  return;
}


