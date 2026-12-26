
/* ==== FUN_004dda80 @ 004dda80 ==== 
 * signature: undefined __stdcall FUN_004dda80(uint * param_1, ushort param_2)
 * body: 004dda80-004ddaa6
 */

void FUN_004dda80(uint *param_1,ushort param_2)

{
  int *piVar1;
  ushort uVar2;
  
  piVar1 = *(int **)(*param_1 + 8);
  uVar2 = FUN_004de810(piVar1,param_2);
  FUN_004dd480(piVar1,param_1,param_2,uVar2);
  return;
}


