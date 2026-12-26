
/* ==== FUN_004bbac0 @ 004bbac0 ==== 
 * signature: undefined __stdcall FUN_004bbac0(int param_1, undefined4 param_2, undefined4 * param_3)
 * body: 004bbac0-004bbb06
 */

void FUN_004bbac0(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int unaff_retaddr;
  int *piVar2;
  
  piVar2 = (int *)&DAT_00517388;
  iVar1 = FUN_00466420();
  iVar1 = FUN_004f62f0(iVar1,piVar2);
  if ((iVar1 == 0) && (param_1 != 0)) {
    iVar1 = (**(code **)(*(int *)*param_3 + 0x20))((int *)*param_3,param_1);
    if ((unaff_retaddr != 0) && (iVar1 == 0)) {
      (**(code **)(*(int *)*param_3 + 0x10))((int *)*param_3);
    }
  }
  return;
}


