
/* ==== FUN_0042c810 @ 0042c810 ==== 
 * signature: undefined __stdcall FUN_0042c810(int * param_1)
 * body: 0042c810-0042c858
 */

void FUN_0042c810(int *param_1)

{
  int iVar1;
  short sVar2;
  
  if ((int *)*param_1 != (int *)0x0) {
    sVar2 = 0;
    if (0 < *(int *)(*(int *)*param_1 + 8)) {
      do {
        iVar1 = (int)sVar2;
        sVar2 = sVar2 + 1;
        FUN_00410cf0((undefined4 *)(iVar1 * 6 + *(int *)*param_1 + 0x16));
      } while ((int)sVar2 < *(int *)(*(int *)*param_1 + 8));
    }
    FUN_00410cf0(param_1);
  }
  return;
}


