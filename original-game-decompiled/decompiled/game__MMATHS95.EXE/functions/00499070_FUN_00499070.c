
/* ==== FUN_00499070 @ 00499070 ==== 
 * signature: bool __stdcall FUN_00499070(int * param_1)
 * body: 00499070-00499098
 */

bool FUN_00499070(int *param_1)

{
  bool bVar1;
  
  if (*(short *)*param_1 == 0) {
    bVar1 = FUN_004b1f30(param_1);
    return bVar1;
  }
  if (*(short *)*param_1 != 1) {
    return true;
  }
  bVar1 = FUN_0049e5f0(param_1);
  return bVar1;
}


