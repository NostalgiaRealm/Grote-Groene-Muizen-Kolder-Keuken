
/* ==== FUN_00470f90 @ 00470f90 ==== 
 * signature: undefined4 __stdcall FUN_00470f90(undefined2 param_1)
 * body: 00470f90-00470fc0
 */

undefined4 FUN_00470f90(undefined2 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  switch(param_1) {
  case 0:
    return DAT_00518000;
  case 1:
    return DAT_00518004;
  case 2:
    uVar1 = DAT_00518008;
    break;
  case 0xffff:
    return 0;
  }
  return uVar1;
}


