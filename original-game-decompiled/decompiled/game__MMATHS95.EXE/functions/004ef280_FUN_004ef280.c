
/* ==== FUN_004ef280 @ 004ef280 ==== 
 * signature: int __stdcall FUN_004ef280(int * param_1, int param_2)
 * body: 004ef280-004ef2a7
 */

int FUN_004ef280(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 1) {
    return 0;
  }
  iVar1 = FUN_004ef2b0(param_1);
  iVar2 = 0;
  if (param_2 <= iVar1) {
    iVar2 = param_2;
  }
  return iVar2;
}


