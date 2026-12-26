
/* ==== FUN_00494290 @ 00494290 ==== 
 * signature: undefined __stdcall FUN_00494290(undefined * param_1)
 * body: 00494290-004942c1
 */

void FUN_00494290(undefined *param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(**(int **)(param_1 + 0x82) + 0x16);
  FUN_0044ff10(param_1);
  if ((uVar1 & 2) == 0) {
    FUN_0040dd20((uint)param_1);
  }
  return;
}


