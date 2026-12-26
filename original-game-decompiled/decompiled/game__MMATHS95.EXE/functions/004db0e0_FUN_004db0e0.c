
/* ==== FUN_004db0e0 @ 004db0e0 ==== 
 * signature: undefined __stdcall FUN_004db0e0(int * param_1, undefined4 * param_2)
 * body: 004db0e0-004db12d
 */

void FUN_004db0e0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(*param_1 + 8) + -1;
  if (iVar1 < 0) {
    local_8 = 2;
    local_4 = 0;
  }
  else {
    iVar1 = iVar1 * 0x10 + *param_1;
    local_8 = *(undefined4 *)(iVar1 + 0x1c);
    local_4 = *(undefined4 *)(iVar1 + 0x20);
  }
  *param_2 = local_8;
  param_2[1] = local_4;
  return;
}


