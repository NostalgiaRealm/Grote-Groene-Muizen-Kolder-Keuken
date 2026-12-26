
/* ==== FUN_004fa970 @ 004fa970 ==== 
 * signature: int __stdcall FUN_004fa970(undefined4 param_1, int * param_2)
 * body: 004fa970-004fa9a5
 */

int FUN_004fa970(undefined4 param_1,int *param_2)

{
  int iVar1;
  
  if (param_2 == (int *)0x0) {
    return -1;
  }
  iVar1 = param_2[1];
  *param_2 = iVar1;
  if (iVar1 != 0) {
    param_2[1] = *(int *)(iVar1 + 8);
    return -(uint)(iVar1 == 0);
  }
  param_2[1] = 0;
  return -1;
}


