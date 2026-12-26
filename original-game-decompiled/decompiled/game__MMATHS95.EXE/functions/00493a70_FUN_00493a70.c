
/* ==== FUN_00493a70 @ 00493a70 ==== 
 * signature: int __stdcall FUN_00493a70(int param_1, int param_2)
 * body: 00493a70-00493b2d
 */

int FUN_00493a70(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  if (param_2 == 0x10000) {
    return param_1;
  }
  if (param_2 == 0) {
    if (param_1 < 0) {
      return -0x80000000;
    }
    return 0x7fffffff;
  }
  if (param_1 < 0) {
    local_4 = -param_1;
    if (-1 < param_2) {
      bVar1 = true;
      local_8 = param_2;
      goto LAB_00493aef;
    }
    param_2 = -param_2;
  }
  else {
    local_4 = param_1;
    if (param_2 < 0) {
      local_8 = -param_2;
      bVar1 = true;
      goto LAB_00493aef;
    }
  }
  bVar1 = false;
  local_8 = param_2;
LAB_00493aef:
  if (local_4 >> 0xf < local_8) {
    iVar2 = (int)(CONCAT44((local_4 >> 0x10) + (uint)CARRY4(local_4 * 0x10000,local_8 >> 1),
                           local_4 * 0x10000 + (local_8 >> 1)) / (longlong)local_8);
  }
  else {
    iVar2 = 0x7fffffff;
  }
  if (bVar1) {
    iVar2 = -iVar2;
  }
  return iVar2;
}


