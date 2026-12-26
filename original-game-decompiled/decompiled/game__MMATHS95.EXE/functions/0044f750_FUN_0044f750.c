
/* ==== FUN_0044f750 @ 0044f750 ==== 
 * signature: undefined __stdcall FUN_0044f750(uint * param_1, undefined4 * param_2, uint * param_3, uint param_4, uint * param_5)
 * body: 0044f750-0044f7ad
 */

void FUN_0044f750(uint *param_1,undefined4 *param_2,uint *param_3,uint param_4,uint *param_5)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00512fec + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(iVar1 + 0x20) = 0;
  }
  FUN_00408a90(param_1,(uint *)(DAT_00512fec + 2),param_2,param_3,param_4,param_5);
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00512fec + 0x68) + 0x20) = local_4;
  }
  return;
}


