
/* ==== FUN_10009f80 @ 10009f80 ==== 
 * signature: undefined __stdcall FUN_10009f80(int param_1)
 * body: 10009f80-10009fe3
 */

void FUN_10009f80(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10017f04 != 0) {
    FUN_10009d30(param_1);
    radfree(*(int *)(param_1 + 100));
    if (param_1 == DAT_10017f04) {
      DAT_10017f04 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10017f04;
    if (*(int *)(DAT_10017f04 + 0x3c) != 0) {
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


