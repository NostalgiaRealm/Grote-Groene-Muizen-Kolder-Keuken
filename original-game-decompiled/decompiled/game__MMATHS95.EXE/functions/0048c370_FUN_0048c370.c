
/* ==== FUN_0048c370 @ 0048c370 ==== 
 * signature: undefined __stdcall FUN_0048c370(byte param_1, short * param_2)
 * body: 0048c370-0048c3b5
 */

void FUN_0048c370(byte param_1,short *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00512fec + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  FUN_00414520(param_1,param_2);
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00512fec + 0x68) + 8) = local_4;
  }
  return;
}


