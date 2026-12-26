
/* ==== FUN_1600_6320 @ 1600:6320 ==== 
 * signature: undefined __stdcall16far FUN_1600_6320(void)
 * body: 1600:6320-1600:6338;1600:633a-1600:63db
 */

int __stdcall16far FUN_1600_6320(int param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined4 uStack_28;
  undefined4 uStack_20;
  undefined4 local_12;
  undefined2 local_6;
  
  if (param_2 == -0x80000000) {
    return 0;
  }
  uStack_28 = (long)param_1;
  local_12 = (long)param_1;
  lVar2 = uStack_28 * 600 + -0x12;
  local_6 = (int)(lVar2 / 0x12) * (int)param_2 + (int)param_2;
  uVar1 = (uint)(local_12 * 0x3c);
  lVar2 = param_2 % lVar2 + local_12 * -0x3c;
  if (-1 < lVar2) {
    uStack_20 = CONCAT22((int)((ulong)(local_12 * 0x3c) >> 0x10) - (uint)(uVar1 < 2),uVar1 - 2);
    local_6 = local_6 + ((int)(lVar2 / uStack_20) + 1) * 2;
  }
  return local_6;
}


