
/* ==== FUN_1600_1b1c @ 1600:1b1c ==== 
 * signature: undefined __stdcall16far FUN_1600_1b1c(void)
 * body: 1600:1b1c-1600:1b5c;1600:1b5e-1600:1b9e;1600:1ba0-1600:1c1f
 */

int __stdcall16far FUN_1600_1b1c(long param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_1 == 0x10000) {
    return (int)param_2;
  }
  if (param_1._2_2_ == 0 && (int)param_1 == 0) {
    if (-1 < param_2) {
      return -1;
    }
    return 0;
  }
  if (param_2 < 0) {
    local_6 = CONCAT22(-(param_2._2_2_ + (uint)((int)param_2 != 0)),-(int)param_2);
    if (-1 < param_1) {
LAB_1600_1b92:
      local_a = CONCAT22(param_1._2_2_,(int)param_1);
      bVar2 = true;
      goto LAB_1600_1bd1;
    }
    bVar2 = (int)param_1 != 0;
    param_1._0_2_ = -(int)param_1;
    param_1._2_2_ = -(param_1._2_2_ + (uint)bVar2);
  }
  else {
    local_6 = param_2;
    if (param_1 < 0) {
      bVar2 = (int)param_1 != 0;
      param_1._0_2_ = -(int)param_1;
      param_1._2_2_ = -(param_1._2_2_ + (uint)bVar2);
      goto LAB_1600_1b92;
    }
  }
  local_a = CONCAT22(param_1._2_2_,(int)param_1);
  bVar2 = false;
LAB_1600_1bd1:
  if (local_6 >> 0xf < local_a) {
    iVar1 = (int)(CONCAT44((local_6 >> 0x10) + (ulong)CARRY4(local_6 * 0x10000,local_a >> 1),
                           local_6 * 0x10000 + (local_a >> 1)) / (sqword)local_a);
  }
  else {
    iVar1 = -1;
  }
  if (bVar2) {
    iVar1 = -iVar1;
  }
  return iVar1;
}


