
/* ==== FUN_004a9390 @ 004a9390 ==== 
 * signature: int __stdcall FUN_004a9390(int * param_1)
 * body: 004a9390-004a93b1
 */

int FUN_004a9390(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_004b9fa0(*(int **)(*param_1 + 0x18),*(int *)((int)param_1 + 10));
  if (iVar1 == -0x7ffbf830) {
    iVar1 = -0x7ffbf821;
  }
  return iVar1;
}


