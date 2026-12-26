
/* ==== FUN_004a7160 @ 004a7160 ==== 
 * signature: int __stdcall FUN_004a7160(int param_1, short param_2, undefined2 * param_3)
 * body: 004a7160-004a71c1
 */

int FUN_004a7160(int param_1,short param_2,undefined2 *param_3)

{
  int iVar1;
  undefined2 local_10 [2];
  undefined2 local_c;
  int local_8;
  undefined4 local_4;
  
  iVar1 = (int)param_2;
  if (*(int *)(param_1 + 0x14) < iVar1) {
    return -0x7ffbf828;
  }
  local_4 = *(undefined4 *)(*(int *)(param_1 + 0x18) + -4 + iVar1 * 8);
  local_8 = *(int *)(*(int *)(param_1 + 0x18) + iVar1 * 8 + -8);
  iVar1 = FUN_004d1d40(&local_8,(int *)local_10);
  if (iVar1 == 0) {
    param_3[1] = local_c;
    *param_3 = local_10[0];
    iVar1 = 0;
  }
  return iVar1;
}


