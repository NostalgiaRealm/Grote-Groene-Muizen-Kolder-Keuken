
/* ==== FUN_00465e40 @ 00465e40 ==== 
 * signature: undefined __stdcall FUN_00465e40(undefined4 * param_1)
 * body: 00465e40-00465e86
 */

void FUN_00465e40(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  if ((int *)*param_1 != (int *)0x0) {
    iVar1 = FUN_00465fa0((int *)*param_1);
    if (0 < iVar1) {
      iVar2 = 0;
      do {
        if (*(int *)(*(int *)*param_1 + 0x28 + iVar2) != 0) {
          FUN_004b2b60();
        }
        iVar2 = iVar2 + 0x2a;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    FUN_0040eb00((uint *)*param_1);
    *param_1 = 0;
  }
  return;
}


