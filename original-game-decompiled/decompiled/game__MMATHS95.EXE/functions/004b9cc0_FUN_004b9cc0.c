
/* ==== FUN_004b9cc0 @ 004b9cc0 ==== 
 * signature: undefined4 __stdcall FUN_004b9cc0(int * param_1)
 * body: 004b9cc0-004b9cd8
 */

undefined4 FUN_004b9cc0(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1);
    return uVar1;
  }
  return 0x800407d3;
}


