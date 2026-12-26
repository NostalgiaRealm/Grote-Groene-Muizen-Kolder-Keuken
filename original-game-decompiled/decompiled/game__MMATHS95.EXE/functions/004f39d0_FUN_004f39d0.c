
/* ==== FUN_004f39d0 @ 004f39d0 ==== 
 * signature: undefined4 __stdcall FUN_004f39d0(int * param_1)
 * body: 004f39d0-004f39f5
 */

undefined4 FUN_004f39d0(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  sVar1 = FUN_00417590(param_1);
  if ((sVar1 == 0) && (*(int *)*param_1 != 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


