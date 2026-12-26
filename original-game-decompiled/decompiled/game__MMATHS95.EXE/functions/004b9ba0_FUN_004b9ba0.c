
/* ==== FUN_004b9ba0 @ 004b9ba0 ==== 
 * signature: int __stdcall FUN_004b9ba0(undefined4 param_1, undefined4 * param_2)
 * body: 004b9ba0-004b9c18
 */

int FUN_004b9ba0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_c = 0;
  piVar2 = (int *)&DAT_00517458;
  iVar1 = FUN_00466420();
  iVar1 = FUN_004f62f0(iVar1,piVar2);
  if (iVar1 == 0) {
    FUN_004b28c0(&local_8);
    piVar2 = &local_c;
    local_4 = param_1;
    piVar3 = (int *)*param_2;
    iVar1 = (**(code **)*piVar3)(piVar3,&DAT_00517468);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0x10))(piVar2,&stack0xffffffec);
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  return iVar1;
}


