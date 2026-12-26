
/* ==== FUN_004ba330 @ 004ba330 ==== 
 * signature: int __stdcall FUN_004ba330(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 004ba330-004ba3a9
 */

int FUN_004ba330(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  int *local_4;
  
  local_4 = (int *)0x0;
  piVar2 = (int *)&DAT_005173d8;
  iVar1 = FUN_00466420();
  iVar1 = FUN_004f62f0(iVar1,piVar2);
  if (iVar1 == 0) {
    iVar1 = (*(code *)**(undefined4 **)*param_4)((undefined4 *)*param_4,&DAT_005173e8,&local_4);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*local_4 + 0xc))(local_4,param_1,param_2,param_3);
    }
  }
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 8))(local_4);
  }
  return iVar1;
}


