
/* ==== FUN_0045f540 @ 0045f540 ==== 
 * signature: undefined __stdcall FUN_0045f540(int * param_1)
 * body: 0045f540-0045f5a7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045f540(int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = &DAT_0051951c;
  do {
    piVar1 = (int *)*piVar2;
    if (param_1 == piVar1) {
      _DAT_00519518 = _DAT_00519518 + -1;
      *piVar2 = *param_1;
      if (*param_1 == 0) {
        if (DAT_00519524 == param_1) {
          DAT_00519524 = piVar2;
        }
      }
      else {
        *(int **)(*param_1 + 4) = piVar2;
        if (DAT_00519524 == param_1) {
          DAT_00519524 = (int *)*param_1;
        }
      }
      break;
    }
    piVar2 = piVar1;
  } while (piVar1 != (int *)0x0);
  (&DAT_0050f0f8)[*(ushort *)(param_1 + 2)] = 0;
  FUN_0040dd20((uint)param_1);
  return;
}


