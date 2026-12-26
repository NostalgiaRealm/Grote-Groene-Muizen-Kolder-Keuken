
/* ==== FUN_004b1f90 @ 004b1f90 ==== 
 * signature: undefined __stdcall FUN_004b1f90(int * param_1)
 * body: 004b1f90-004b1fef
 */

void FUN_004b1f90(int *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_00411670(0);
  if (*(int *)(*param_1 + 0x3a) != 0) {
    FUN_004f4de8();
    FUN_004f4d8d();
    FUN_004f5074();
  }
  FUN_00411670(uVar1);
  FUN_004b1e30(param_1);
  *(undefined1 *)(*param_1 + 0x5a) = 0;
  return;
}


