
/* ==== FUN_1000a010 @ 1000a010 ==== 
 * signature: undefined __stdcall FUN_1000a010(int param_1, uint param_2, uint param_3)
 * body: 1000a010-1000a0c5
 */

void FUN_1000a010(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  
  if (0x8000 < param_2) {
    param_2 = 0x8000;
  }
  if (DAT_10017ef0 != (code *)0x0) {
    (*DAT_10017ef0)();
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x40) + 4);
  (**(code **)(*piVar1 + 0x40))(piVar1,(int)(((ulonglong)param_3 * 20000) / 0x10000) + -10000);
  piVar1 = *(int **)(*(int *)(param_1 + 0x40) + 4);
  (**(code **)(*piVar1 + 0x3c))
            (piVar1,((int)(((ulonglong)param_2 * 100000) / 0x8000) + 5U) / 10 - 10000);
  if (DAT_10017ef4 != (code *)0x0) {
    (*DAT_10017ef4)();
  }
  return;
}


