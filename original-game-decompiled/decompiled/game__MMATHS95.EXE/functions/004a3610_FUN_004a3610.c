
/* ==== FUN_004a3610 @ 004a3610 ==== 
 * signature: undefined __stdcall FUN_004a3610(undefined4 * param_1)
 * body: 004a3610-004a3662
 */

void FUN_004a3610(undefined4 *param_1)

{
  int *piVar1;
  short sVar2;
  
  piVar1 = (int *)*param_1;
  sVar2 = FUN_004a3560(*(int **)((int)param_1 + 10),piVar1,param_1[1]);
  if (sVar2 == 0) {
    if ((piVar1[5] == 0) || (*(char *)((int)piVar1 + 0xe) == '\f')) goto LAB_004a3657;
    sVar2 = FUN_004f49b0(piVar1 + 5);
    if (sVar2 == 0) goto LAB_004a3657;
  }
  FUN_0042a4d0(param_1[1],(undefined4 *)*param_1);
LAB_004a3657:
  *(int *)((int)param_1 + 0x1a) = (int)sVar2;
  return;
}


