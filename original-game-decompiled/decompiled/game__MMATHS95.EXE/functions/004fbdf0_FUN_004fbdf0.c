
/* ==== FUN_004fbdf0 @ 004fbdf0 ==== 
 * signature: int * __cdecl FUN_004fbdf0(int * param_1)
 * body: 004fbdf0-004fbe5a
 */

int * __cdecl FUN_004fbdf0(int *param_1)

{
  int *piVar1;
  char *pcVar2;
  char *unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xc))(param_1,0x34);
  if (piVar1 != (int *)0x0) {
    *piVar1 = (int)&PTR_FUN_00517930;
    piVar1[1] = (int)param_1;
    pcVar2 = FUN_004f6700(param_1,unaff_retaddr);
    piVar1[6] = (int)pcVar2;
    piVar1[2] = 0;
    piVar1[3] = (int)param_1;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[0xc] = -1;
    (**(code **)(*piVar1 + 4))(piVar1);
    if (piVar1[6] == 0) {
      (**(code **)(*piVar1 + 8))(piVar1);
      return (int *)0x0;
    }
  }
  return piVar1;
}


