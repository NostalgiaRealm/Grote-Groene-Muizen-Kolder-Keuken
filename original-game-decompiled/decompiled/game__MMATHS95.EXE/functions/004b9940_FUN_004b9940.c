
/* ==== FUN_004b9940 @ 004b9940 ==== 
 * signature: int __stdcall FUN_004b9940(undefined4 * param_1)
 * body: 004b9940-004b9988
 */

int FUN_004b9940(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *local_4;
  
  iVar2 = 0;
  local_4 = (int *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    piVar3 = (int *)&DAT_00517448;
    iVar2 = (**(code **)*param_1)(param_1,&DAT_00517448,&local_4);
    piVar1 = local_4;
    if (iVar2 == 0) {
      (**(code **)(*piVar3 + 0x10))(piVar3);
      (**(code **)(*piVar1 + 8))(piVar1);
    }
  }
  return iVar2;
}


