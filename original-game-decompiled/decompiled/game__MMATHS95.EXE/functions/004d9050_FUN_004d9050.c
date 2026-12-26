
/* ==== FUN_004d9050 @ 004d9050 ==== 
 * signature: undefined __stdcall FUN_004d9050(int * param_1, int * param_2)
 * body: 004d9050-004d907a
 */

void FUN_004d9050(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  param_2[1] = (int)*(short *)(iVar1 + 0x18);
  *param_2 = (int)*(short *)(iVar1 + 0x20);
  param_2[3] = (int)*(short *)(iVar1 + 0x28);
  param_2[2] = (int)*(short *)(iVar1 + 0x30);
  return;
}


