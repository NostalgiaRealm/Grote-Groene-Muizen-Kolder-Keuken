
/* ==== FUN_00404e20 @ 00404e20 ==== 
 * signature: int __stdcall FUN_00404e20(int * param_1, undefined4 * param_2)
 * body: 00404e20-00404ea4
 */

int FUN_00404e20(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = DAT_00518708;
  piVar2 = *(int **)(*(int *)*DAT_005145d0 + 6);
  piVar3 = *(int **)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x2a);
  DAT_00518708 = 0;
  if ((param_1 == (int *)0x0) || (piVar3 == param_1)) {
    if (*(int *)*piVar2 == *(int *)*piVar3) goto LAB_00404e94;
  }
  else {
    piVar2 = FUN_0040ac10(7);
    *param_2 = piVar2;
    if (piVar2 == (int *)0x0) {
      DAT_00518708 = uVar1;
      return 0;
    }
    *(int *)*piVar2 = *(int *)*param_1 + 1;
    *(undefined2 *)(*piVar2 + 4) = 5;
    piVar3 = param_1;
  }
  FUN_0042a200(piVar3,piVar2);
LAB_00404e94:
  DAT_00518708 = uVar1;
  return *piVar2 + 6;
}


