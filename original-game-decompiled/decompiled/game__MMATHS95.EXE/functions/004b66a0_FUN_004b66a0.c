
/* ==== FUN_004b66a0 @ 004b66a0 ==== 
 * signature: undefined4 __stdcall FUN_004b66a0(undefined4 * param_1)
 * body: 004b66a0-004b66d7
 */

undefined4 FUN_004b66a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004b4340((int)param_1,&local_4);
  if (iVar1 != 0) {
    iVar1 = FUN_004b4310((undefined4 *)*param_1);
    FUN_004eb800(iVar1);
    FUN_004b4330();
  }
  return local_4;
}


