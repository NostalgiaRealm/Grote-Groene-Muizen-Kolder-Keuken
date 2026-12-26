
/* ==== FUN_004b6550 @ 004b6550 ==== 
 * signature: undefined4 __stdcall FUN_004b6550(undefined4 * param_1, short param_2)
 * body: 004b6550-004b6594
 */

undefined4 FUN_004b6550(undefined4 *param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_EDI;
  
  iVar1 = param_1[1];
  piVar2 = (int *)FUN_004b4310((undefined4 *)*param_1);
  if (iVar1 != 0) {
    FUN_004eb850(piVar2,'\0');
  }
  FUN_00411ae0(piVar2,param_2);
  if (iVar1 != 0) {
    FUN_004eb690(piVar2,unaff_EDI);
  }
  FUN_004b4330();
  return 0;
}


