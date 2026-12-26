
/* ==== FUN_100091d0 @ 100091d0 ==== 
 * signature: undefined __stdcall FUN_100091d0(int param_1)
 * body: 100091d0-10009233
 */

void FUN_100091d0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10017ed8 != 0) {
    FUN_10008f90(param_1);
    radfree(*(int *)(param_1 + 100));
    if (param_1 == DAT_10017ed8) {
      DAT_10017ed8 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10017ed8;
    if (*(int *)(DAT_10017ed8 + 0x3c) != 0) {
      while (iVar1 = *(int *)(iVar2 + 0x3c), param_1 != iVar1) {
        iVar2 = iVar1;
        if (*(int *)(iVar1 + 0x3c) == 0) {
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)(*(int *)(iVar2 + 0x3c) + 0x3c);
    }
  }
  return;
}


