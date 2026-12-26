
/* ==== FUN_004b6620 @ 004b6620 ==== 
 * signature: undefined4 __stdcall FUN_004b6620(undefined4 * param_1)
 * body: 004b6620-004b6657
 */

undefined4 FUN_004b6620(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = FUN_004b4340((int)param_1,&local_4);
  if (iVar1 != 0) {
    iVar1 = FUN_004b4310((undefined4 *)*param_1);
    FUN_004eb750(iVar1);
    FUN_004b4330();
  }
  return local_4;
}


