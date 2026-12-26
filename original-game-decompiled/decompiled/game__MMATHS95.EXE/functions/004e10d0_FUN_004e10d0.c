
/* ==== FUN_004e10d0 @ 004e10d0 ==== 
 * signature: undefined __stdcall FUN_004e10d0(int * param_1)
 * body: 004e10d0-004e1179
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e10d0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int local_8;
  uint *local_4;
  
  piVar2 = FUN_004e1070(param_1);
  if (piVar2 == (int *)0x0) {
    FUN_004ddfe0(2);
  }
  piVar3 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar3;
  local_4 = (uint *)piVar3[1];
  *piVar3 = 6;
  piVar3[1] = (int)piVar2;
  FUN_0040eb40(local_8,local_4);
  *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + 1;
  cVar1 = FUN_004e0de0(piVar2,0x1f9);
  if (cVar1 == '\0') {
    local_8 = 6;
    local_4 = (uint *)piVar2;
    FUN_004106f0(&local_8);
  }
  else if (DAT_00510878 == 2) {
    DAT_00510878 = 6;
    _DAT_0051087c = piVar2;
    return;
  }
  return;
}


