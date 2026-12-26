
/* ==== FUN_0048cd30 @ 0048cd30 ==== 
 * signature: undefined __stdcall FUN_0048cd30(byte param_1, int * param_2)
 * body: 0048cd30-0048cd75
 */

void FUN_0048cd30(byte param_1,int *param_2)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00512fec + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x1c) = 0;
  }
  FUN_0048c850(param_1,param_2);
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00512fec + 0x68) + 0x1c) = local_4;
  }
  return;
}


