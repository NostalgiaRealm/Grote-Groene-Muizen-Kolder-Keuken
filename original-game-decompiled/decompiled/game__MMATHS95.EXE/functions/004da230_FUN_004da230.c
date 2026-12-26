
/* ==== FUN_004da230 @ 004da230 ==== 
 * signature: undefined4 __stdcall FUN_004da230(int * param_1, int * param_2)
 * body: 004da230-004da25a
 */

undefined4 FUN_004da230(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if (*param_1 == 6) {
    piVar1 = param_1 + 1;
    param_1 = *(int **)*piVar1;
    if ((undefined **)*param_1 == &PTR_FUN_0051b4c0) {
      uVar2 = FUN_004d9d40((int *)*piVar1,param_2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)param_1 & 0xffffff00;
}


