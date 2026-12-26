
/* ==== FUN_004fa650 @ 004fa650 ==== 
 * signature: int __cdecl FUN_004fa650(undefined4 * param_1)
 * body: 004fa650-004fa6df
 */

int __cdecl FUN_004fa650(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int unaff_EDI;
  int *piVar3;
  
  piVar1 = (int *)(**(code **)(*(int *)*param_1 + 0xc))((int *)*param_1,0x38);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_00517860;
    piVar1[3] = (int)param_1;
    (**(code **)(*piVar1 + 4))(piVar1);
    iVar2 = FUN_004fbf10(param_1,(char *)0x0);
    if (iVar2 == 0) {
      piVar1[4] = unaff_EDI;
      piVar3 = piVar1;
    }
    else {
      piVar3 = (int *)0x0;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    if (piVar3 != (int *)0x0) {
      piVar3[2] = param_1[7];
      param_1[7] = piVar3;
      (**(code **)(*piVar3 + 4))(piVar3);
    }
    *param_1 = piVar3;
    return iVar2;
  }
  return -0x7ffbfffe;
}


