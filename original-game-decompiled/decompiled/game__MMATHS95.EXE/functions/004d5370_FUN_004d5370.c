
/* ==== FUN_004d5370 @ 004d5370 ==== 
 * signature: undefined __stdcall FUN_004d5370(int param_1, int param_2)
 * body: 004d5370-004d5398
 */

void FUN_004d5370(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  *(int *)(param_1 + 8) = param_2;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + (iVar1 - param_2);
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  *(undefined2 *)(param_1 + 0x138) = 0;
  return;
}


