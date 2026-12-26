
/* ==== FUN_004ba430 @ 004ba430 ==== 
 * signature: undefined4 __stdcall FUN_004ba430(undefined4 param_1, undefined4 param_2, int * param_3, int * param_4)
 * body: 004ba430-004ba47b
 */

undefined4 FUN_004ba430(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = FUN_004f5590(param_3,(int *)&DAT_00517188);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_4 + 0x20))(param_4,param_1,0,local_4);
    if (iVar1 == 0) {
      (**(code **)(*param_4 + 0xc))();
      (**(code **)(*param_4 + 8))(param_4);
    }
  }
  return 0;
}


