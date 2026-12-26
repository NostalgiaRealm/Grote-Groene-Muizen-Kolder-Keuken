
/* ==== FUN_004bb040 @ 004bb040 ==== 
 * signature: int __stdcall FUN_004bb040(undefined4 param_1, int * param_2)
 * body: 004bb040-004bb0c4
 */

int FUN_004bb040(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *unaff_EDI;
  int *piVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  piVar2 = (int *)&DAT_00517308;
  *param_2 = 0;
  iVar1 = FUN_00466420();
  iVar1 = FUN_004f62f0(iVar1,piVar2);
  if ((iVar1 == 0) &&
     (iVar1 = (*(code *)**(undefined4 **)*param_2)((undefined4 *)*param_2,&DAT_00517318,&local_4),
     iVar1 == 0)) {
    iVar1 = (**(code **)(*local_4 + 0x10))(local_4,param_1);
    (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    if (iVar1 == 0) {
      return 0;
    }
  }
  piVar2 = (int *)*param_2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    *param_2 = 0;
  }
  return iVar1;
}


