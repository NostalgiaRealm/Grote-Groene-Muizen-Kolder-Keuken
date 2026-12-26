
/* ==== FUN_0048c270 @ 0048c270 ==== 
 * signature: undefined __stdcall FUN_0048c270(byte param_1, int * param_2)
 * body: 0048c270-0048c2b5
 */

void FUN_0048c270(byte param_1,int *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00512fec + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(iVar1 + 0x18) = 0;
  }
  FUN_0048c150(param_1,param_2);
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00512fec + 0x68) + 0x18) = local_4;
  }
  return;
}


