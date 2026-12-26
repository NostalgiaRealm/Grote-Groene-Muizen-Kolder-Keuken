
/* ==== FUN_00483e40 @ 00483e40 ==== 
 * signature: undefined __stdcall FUN_00483e40(byte param_1, short * param_2, undefined4 param_3, undefined2 param_4)
 * body: 00483e40-00483e90
 */

void FUN_00483e40(byte param_1,short *param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *(int *)(DAT_00512fec + 0x68);
  if (iVar1 != 0) {
    local_4 = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x14) = 0;
  }
  FUN_00483c60(param_1,param_2,param_3,CONCAT22((short)((uint)iVar1 >> 0x10),param_4));
  if (*(int *)(DAT_00512fec + 0x68) != 0) {
    *(undefined4 *)(*(int *)(DAT_00512fec + 0x68) + 0x14) = local_4;
  }
  return;
}


