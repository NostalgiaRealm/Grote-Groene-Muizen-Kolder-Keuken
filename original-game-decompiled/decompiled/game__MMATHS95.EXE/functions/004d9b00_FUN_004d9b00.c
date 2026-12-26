
/* ==== FUN_004d9b00 @ 004d9b00 ==== 
 * signature: undefined4 __stdcall FUN_004d9b00(int * param_1, int * param_2)
 * body: 004d9b00-004d9b2a
 */

undefined4 FUN_004d9b00(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 6) {
    piVar1 = param_1 + 1;
    param_1 = *(int **)*piVar1;
    if ((undefined **)*param_1 == &PTR_FUN_0051b488) {
      uVar2 = FUN_004d9050((int *)*piVar1,param_2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}


