
/* ==== FUN_004e1070 @ 004e1070 ==== 
 * signature: int * __stdcall FUN_004e1070(int * param_1)
 * body: 004e1070-004e10c6
 */

int * FUN_004e1070(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_004e0990(param_1);
  if (piVar2 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar3 = (int *)FUN_00410fa0(0x10,1);
  if (piVar3 == (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    return (int *)0x0;
  }
  puVar1 = (undefined4 *)*piVar3;
  *puVar1 = &PTR_FUN_0051b5e8;
  puVar1[1] = 1;
  puVar1[2] = param_1;
  puVar1[3] = piVar2;
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  *(int *)(*param_1 + 0xc) = *(int *)(*param_1 + 0xc) + 1;
  return piVar3;
}


