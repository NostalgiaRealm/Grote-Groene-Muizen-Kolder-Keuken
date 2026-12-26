
/* ==== FUN_004b9c20 @ 004b9c20 ==== 
 * signature: undefined4 __stdcall FUN_004b9c20(int * param_1)
 * body: 004b9c20-004b9c58
 */

undefined4 FUN_004b9c20(int *param_1)

{
  undefined4 uVar1;
  undefined4 *unaff_retaddr;
  undefined4 local_4;
  
  local_4 = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x50))(param_1,&local_4);
    *unaff_retaddr = param_1;
    return uVar1;
  }
  return 0x800407d3;
}


