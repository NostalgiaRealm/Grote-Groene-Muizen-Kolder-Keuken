
/* ==== FUN_004bb920 @ 004bb920 ==== 
 * signature: int __stdcall FUN_004bb920(undefined4 param_1, undefined4 * param_2)
 * body: 004bb920-004bb9af
 */

int FUN_004bb920(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int *unaff_ESI;
  int *piVar2;
  int *local_8;
  int *local_4;
  
  local_4 = (int *)0x0;
  piVar2 = (int *)&DAT_005173f8;
  iVar1 = FUN_00466420();
  iVar1 = FUN_004f62f0(iVar1,piVar2);
  if (iVar1 == 0) {
    iVar1 = (**(code **)*local_8)(local_8,&DAT_00517408,&local_4);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_4 + 0x10))(local_4,param_1);
      (**(code **)(*unaff_ESI + 8))(unaff_ESI);
      if (iVar1 == 0) goto LAB_004bb99d;
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
    local_8 = (int *)0x0;
  }
LAB_004bb99d:
  *param_2 = local_8;
  return iVar1;
}


