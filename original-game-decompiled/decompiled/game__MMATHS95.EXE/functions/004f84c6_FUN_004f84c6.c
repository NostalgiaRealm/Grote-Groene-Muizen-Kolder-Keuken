
/* ==== FUN_004f84c6 @ 004f84c6 ==== 
 * signature: undefined4 __stdcall FUN_004f84c6(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4, undefined4 * param_5)
 * body: 004f84c6-004f8501
 */

undefined4
FUN_004f84c6(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int iVar1;
  int *unaff_retaddr;
  
  iVar1 = FUN_004f5590(param_4,unaff_retaddr);
  if (iVar1 == 0) {
    iVar1 = FUN_004f5590(param_4,(int *)&DAT_00516fd8);
    if (iVar1 == 0) {
      return 0x80040004;
    }
  }
  *param_5 = param_3;
  (**(code **)(*param_3 + 4))();
  return 0;
}


