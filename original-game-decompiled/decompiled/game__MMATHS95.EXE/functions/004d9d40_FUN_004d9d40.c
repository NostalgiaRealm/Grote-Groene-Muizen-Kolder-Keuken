
/* ==== FUN_004d9d40 @ 004d9d40 ==== 
 * signature: undefined __stdcall FUN_004d9d40(int * param_1, int * param_2)
 * body: 004d9d40-004d9d5c
 */

void FUN_004d9d40(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_2[1] = (int)*(short *)(iVar1 + 0x18);
  *param_2 = (int)*(short *)(iVar1 + 0x20);
  return;
}


