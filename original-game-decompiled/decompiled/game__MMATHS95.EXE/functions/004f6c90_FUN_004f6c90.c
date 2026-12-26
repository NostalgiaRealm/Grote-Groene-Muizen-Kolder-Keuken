
/* ==== FUN_004f6c90 @ 004f6c90 ==== 
 * signature: uint __cdecl FUN_004f6c90(undefined4 param_1, int * param_2)
 * body: 004f6c90-004f6caf
 */

uint __cdecl FUN_004f6c90(undefined4 param_1,int *param_2)

{
  iRam00000ff4 = (**(code **)(*param_2 + 0xc))(param_2);
  return -(uint)(iRam00000ff4 == 0) & 0x80040002;
}


