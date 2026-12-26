
/* ==== FUN_004b65e0 @ 004b65e0 ==== 
 * signature: undefined4 __stdcall FUN_004b65e0(undefined4 * param_1)
 * body: 004b65e0-004b6617
 */

undefined4 FUN_004b65e0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_4;
  
  iVar1 = FUN_004b4340((int)param_1,&local_4);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_004b4310((undefined4 *)*param_1);
    FUN_004eb720(piVar2);
    FUN_004b4330();
  }
  return local_4;
}


