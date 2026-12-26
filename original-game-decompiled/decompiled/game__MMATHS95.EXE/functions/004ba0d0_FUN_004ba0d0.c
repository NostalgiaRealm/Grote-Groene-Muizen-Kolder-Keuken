
/* ==== FUN_004ba0d0 @ 004ba0d0 ==== 
 * signature: undefined4 __stdcall FUN_004ba0d0(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004ba0d0-004ba10e
 */

undefined4 FUN_004ba0d0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint *unaff_retaddr;
  undefined1 local_4 [4];
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_3,param_2,local_4);
    *unaff_retaddr = (uint)(param_1 != (int *)0x0);
    return uVar1;
  }
  return 0x800407d3;
}


