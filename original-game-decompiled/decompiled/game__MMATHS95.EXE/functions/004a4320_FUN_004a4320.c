
/* ==== FUN_004a4320 @ 004a4320 ==== 
 * signature: undefined __stdcall FUN_004a4320(int * param_1)
 * body: 004a4320-004a435b
 */

void FUN_004a4320(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_004a32e0((undefined4 *)*param_1);
  uVar1 = FUN_00491530(0xe,0x4d4f5649,*param_1 + 0x18);
  DAT_005125be = (short)uVar1;
  if (DAT_005125be == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


