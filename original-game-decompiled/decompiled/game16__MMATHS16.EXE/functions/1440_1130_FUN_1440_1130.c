
/* ==== FUN_1440_1130 @ 1440:1130 ==== 
 * signature: undefined __stdcall16far FUN_1440_1130(void)
 * body: 1440:1130-1440:1178;1440:117a-1440:11d3
 */

undefined4 __stdcall16far FUN_1440_1130(ulong param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 uVar1;
  undefined2 in_DX;
  undefined4 local_16;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  uVar1 = FUN_1008_6732(param_2,param_3);
  local_6 = CONCAT22(in_DX,uVar1);
  if (param_1 == 0xfffffffe) {
    local_12 = 0;
    uVar1 = FUN_1008_675a(param_2,param_3);
    local_16 = CONCAT22(in_DX,uVar1);
    uVar1 = FUN_1008_6796(param_2,param_3);
    local_e = CONCAT22(in_DX,uVar1);
  }
  else {
    local_12 = 0;
    local_16 = param_1;
    local_e = FUN_1440_0226(param_2,param_3);
  }
  local_a = 0;
  FUN_1008_6796(param_2,param_3);
  FUN_1008_66a6(&local_16);
  uVar1 = local_6._2_2_;
  if ((long)local_16 < (long)local_6) {
    local_6 = local_16 & 0xffff;
    uVar1 = local_16._2_2_;
  }
  return CONCAT22(uVar1,(int)local_6);
}


