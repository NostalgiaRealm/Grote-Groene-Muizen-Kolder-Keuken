
/* ==== FUN_13c0_1d96 @ 13c0:1d96 ==== 
 * signature: undefined __stdcall16far FUN_13c0_1d96(void)
 * body: 13c0:1d96-13c0:1e90;13c0:1e92-13c0:1ed7
 */

void __stdcall16far FUN_13c0_1d96(ulong param_1,undefined4 *param_2,undefined2 param_3)

{
  char cVar1;
  long lVar2;
  char cVar3;
  char cVar4;
  undefined4 local_6;
  
  local_6 = FUN_13c0_0bc8(param_2,param_3);
  cVar1 = *(char *)((int)*param_2 + 0x50);
  if ((long)param_1 < 0) {
    param_1 = CONCAT22(-(param_1._2_2_ + (uint)((int)param_1 != 0)),-(int)param_1);
    cVar3 = FUN_13c0_094e(param_2,param_3);
    if (cVar3 != '\0') {
      *(undefined1 *)((int)*param_2 + 0x50) = 1;
    }
  }
  else {
    *(undefined1 *)((int)*param_2 + 0x50) = 0;
  }
  cVar3 = FUN_13c0_0d6c(param_2,param_3);
  cVar4 = FUN_13c0_0d36(param_2,param_3);
  if (cVar4 == '\0') {
    local_6._3_1_ = DAT_1610_2e05;
  }
  else if (((cVar3 == '\0') && (local_6 != 0)) && (*(char *)((int)*param_2 + 0x50) == cVar1)) {
    local_6._3_1_ = '\0';
  }
  else {
    local_6._3_1_ = '\x01';
  }
  lVar2 = (long)param_1._2_2_ * 1000 + (long)(int)((param_1 & 0xffff) * 1000 >> 0x10);
  FUN_13c0_0c24(lVar2,param_2,param_3);
  if (lVar2 == 0) {
    FUN_13c0_25b4(param_2,param_3);
  }
  else {
    if (cVar3 != '\0') {
      if ((*(long *)((int)*param_2 + 0x1e) == 0) && (*(char *)((int)*param_2 + 0x50) != '\0')) {
        FUN_13c0_09ce(param_2,param_3);
      }
      else if ((*(long *)((int)*param_2 + 0x1a) == 0) && (*(char *)((int)*param_2 + 0x50) == '\0'))
      {
        FUN_13c0_09ae(param_2,param_3);
      }
    }
    if (local_6._3_1_ != '\0') {
      FUN_13c0_2560(param_2,param_3);
      return;
    }
  }
  return;
}


