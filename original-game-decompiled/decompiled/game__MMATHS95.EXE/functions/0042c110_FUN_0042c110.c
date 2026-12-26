
/* ==== FUN_0042c110 @ 0042c110 ==== 
 * signature: undefined __stdcall FUN_0042c110(int * param_1, int param_2)
 * body: 0042c110-0042c185
 */

void FUN_0042c110(int *param_1,int param_2)

{
  if (*(char *)(param_2 + 0x28) != '\0') {
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x66);
  }
  if (*(int *)(param_2 + 0x14) == 0) {
    DAT_005125f0 = *(undefined4 *)(param_2 + 0x1c);
    DAT_005125b4 = *(undefined4 **)(param_2 + 0x20);
    DAT_005125d4 = *DAT_005125b4;
  }
  else {
    *(undefined4 **)(param_2 + 0x10) = DAT_005125b4;
    FUN_00426170(param_2);
  }
  DAT_00512ac6 = *(int *)(param_2 + 0x24);
  DAT_00512ab2 = *(undefined4 *)(DAT_00512ac6 + 0x10);
  DAT_00512ab6 = *(undefined4 *)(DAT_00512ac6 + 0x14);
  *(int *)(*param_1 + 0x28) = *(int *)(*param_1 + 0x28) + -1;
  FUN_0042f050(*(int **)(*param_1 + 0x14));
  return;
}


