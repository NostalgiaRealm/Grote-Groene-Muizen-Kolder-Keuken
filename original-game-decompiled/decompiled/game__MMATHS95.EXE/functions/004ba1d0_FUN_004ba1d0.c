
/* ==== FUN_004ba1d0 @ 004ba1d0 ==== 
 * signature: undefined4 __stdcall FUN_004ba1d0(int * param_1, undefined4 param_2)
 * body: 004ba1d0-004ba227
 */

undefined4 FUN_004ba1d0(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *unaff_EDI;
  int local_4;
  
  uVar1 = 0;
  local_4 = 0;
  if (param_1 == (int *)0x0) {
    uVar1 = 0x800407d3;
  }
  else {
    FUN_004b9ba0(param_2,&local_4);
    if (local_4 != 0) {
      uVar1 = (**(code **)(*param_1 + 0x18))(param_1,local_4);
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      return uVar1;
    }
  }
  return uVar1;
}


