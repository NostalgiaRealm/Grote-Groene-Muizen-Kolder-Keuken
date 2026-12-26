
/* ==== FUN_00402710 @ 00402710 ==== 
 * signature: int __stdcall FUN_00402710(int * param_1)
 * body: 00402710-0040273a
 */

int FUN_00402710(int *param_1)

{
  int iVar1;
  undefined4 local_4;
  
  iVar1 = *param_1;
  local_4._2_2_ = (short)((uint)iVar1 >> 0x10);
  if (iVar1 < 0) {
    local_4 = CONCAT22(local_4._2_2_ + 1,0xffff);
    iVar1 = local_4;
  }
  local_4 = iVar1;
  return local_4;
}


