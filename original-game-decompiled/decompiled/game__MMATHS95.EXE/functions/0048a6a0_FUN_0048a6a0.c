
/* ==== FUN_0048a6a0 @ 0048a6a0 ==== 
 * signature: undefined __stdcall FUN_0048a6a0(byte param_1, short * param_2)
 * body: 0048a6a0-0048a6e5
 */

void FUN_0048a6a0(byte param_1,short *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00512fec + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  FUN_00439bf0(param_1,param_2);
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00512fec + 0x68) + 0x10) = local_4;
  }
  return;
}


