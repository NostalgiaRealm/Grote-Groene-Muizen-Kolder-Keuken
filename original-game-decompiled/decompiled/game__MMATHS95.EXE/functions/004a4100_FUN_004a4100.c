
/* ==== FUN_004a4100 @ 004a4100 ==== 
 * signature: undefined __stdcall FUN_004a4100(int * param_1)
 * body: 004a4100-004a413b
 */

void FUN_004a4100(int *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)param_1 + 0x1a) = 1;
  FUN_004a32e0((undefined4 *)*param_1);
  uVar1 = FUN_00491530(0x11,0x53484150,*param_1 + 0x18);
  DAT_005125be = (short)uVar1;
  if (DAT_005125be == 0) {
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
  }
  return;
}


