
/* ==== FUN_1428_0114 @ 1428:0114 ==== 
 * signature: undefined __stdcall16far FUN_1428_0114(void)
 * body: 1428:0114-1428:0160
 */

int __stdcall16far FUN_1428_0114(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_3 / (param_2 + param_4);
  if (param_3 < iVar1 * (param_2 + param_4) + param_2) {
    iVar1 = iVar1 + -1;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  *param_1 = -(iVar1 * param_4 - param_3) / (iVar1 + 1);
  if (iVar1 == 0) {
    *param_1 = 0;
  }
  return iVar1;
}


