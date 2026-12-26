
/* ==== FUN_004a8b40 @ 004a8b40 ==== 
 * signature: undefined __stdcall FUN_004a8b40(int * param_1)
 * body: 004a8b40-004a8b66
 */

void FUN_004a8b40(int *param_1)

{
  undefined4 uVar1;
  short local_8 [4];
  
  FUN_004a8a70(param_1,(undefined4 *)local_8);
  uVar1 = FUN_004a37f0(local_8);
  *(undefined4 *)((int)param_1 + 0x1a) = uVar1;
  return;
}


