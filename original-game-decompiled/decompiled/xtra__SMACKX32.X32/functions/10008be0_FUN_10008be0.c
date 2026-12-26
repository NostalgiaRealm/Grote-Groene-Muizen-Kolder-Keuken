
/* ==== FUN_10008be0 @ 10008be0 ==== 
 * signature: undefined __stdcall FUN_10008be0(int param_1)
 * body: 10008be0-10008c65
 */

void FUN_10008be0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_10017c68 != 0) {
    (*DAT_10019648)(*(undefined4 *)(param_1 + 0x40));
    (*DAT_10019634)();
    (*DAT_10019630)(*(undefined4 *)(param_1 + 0x40));
    (*DAT_10019634)();
    (*DAT_1001960c)(*(undefined4 *)(param_1 + 100));
    (*DAT_1001960c)(*(undefined4 *)(param_1 + 0x68));
    if (DAT_10017c68 == param_1) {
      DAT_10017c68 = *(undefined4 *)(param_1 + 0x3c);
      return;
    }
    iVar2 = DAT_10017c68;
    if (*(int *)(DAT_10017c68 + 0x3c) != 0) {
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


