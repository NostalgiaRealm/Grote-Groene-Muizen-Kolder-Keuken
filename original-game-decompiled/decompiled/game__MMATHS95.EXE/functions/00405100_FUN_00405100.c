
/* ==== FUN_00405100 @ 00405100 ==== 
 * signature: undefined __stdcall FUN_00405100(int param_1, short param_2)
 * body: 00405100-0040511a
 */

void FUN_00405100(int param_1,short param_2)

{
  int iVar1;
  
  iVar1 = FUN_004050a0(param_2);
  *(short *)(param_1 + 0xe) = param_2;
  *(int *)(param_1 + 4) = iVar1;
  return;
}


