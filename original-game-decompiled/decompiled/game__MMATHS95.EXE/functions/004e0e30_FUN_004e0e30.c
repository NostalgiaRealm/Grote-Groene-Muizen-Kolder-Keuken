
/* ==== FUN_004e0e30 @ 004e0e30 ==== 
 * signature: undefined __stdcall FUN_004e0e30(uint * param_1)
 * body: 004e0e30-004e0f72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e0e30(uint *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_8;
  uint *local_4;
  
  *(undefined4 *)(*param_1 + 4) = 2;
  if (*(int *)(**(int **)(*param_1 + 8) + 0x18) != 0) {
    local_4 = param_1;
    local_8 = 6;
    FUN_00410bf0(&local_8);
    cVar1 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar2 = FUN_0046c620(8);
      cVar1 = (char)uVar2;
    }
    if (cVar1 != '\0') {
      piVar3 = (int *)(*DAT_0051086c + DAT_00510874);
      *piVar3 = DAT_00510878;
      piVar3[1] = (int)_DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
    }
    DAT_00510878 = local_8;
    _DAT_0051087c = local_4;
    cVar1 = '\x01';
    if (DAT_00510870 <= DAT_00510874 + 8) {
      uVar2 = FUN_0046c620(8);
      cVar1 = (char)uVar2;
    }
    if (cVar1 != '\0') {
      piVar3 = (int *)(*DAT_0051086c + DAT_00510874);
      *piVar3 = DAT_00510878;
      piVar3[1] = (int)_DAT_0051087c;
      DAT_00510874 = DAT_00510874 + 8;
      DAT_00510878 = 4;
    }
    _DAT_0051087c = (uint *)0x1;
    cVar1 = FUN_004e0de0((int *)param_1,0x1bd);
    if (cVar1 == '\0') {
      FUN_00435360();
      FUN_00435360();
    }
    piVar3 = *(int **)(*param_1 + 0xc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  piVar3 = (int *)(**(int **)(*param_1 + 8) + 0xc);
  *piVar3 = *piVar3 + -1;
  FUN_0042aff0(*(int **)(*param_1 + 8));
  FUN_0040eb00(param_1);
  return;
}


