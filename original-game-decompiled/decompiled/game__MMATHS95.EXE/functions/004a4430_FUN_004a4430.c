
/* ==== FUN_004a4430 @ 004a4430 ==== 
 * signature: undefined __stdcall FUN_004a4430(int * param_1)
 * body: 004a4430-004a4473
 */

void FUN_004a4430(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_004a61f0(*param_1);
  uVar1 = FUN_00491530(0x1e,0x42555454,*param_1 + 0x18);
  DAT_005125be = (short)uVar1;
  if (DAT_005125be == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  FUN_004a32e0((undefined4 *)*param_1);
  return;
}


