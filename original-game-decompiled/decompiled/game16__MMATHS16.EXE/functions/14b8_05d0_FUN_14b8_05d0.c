
/* ==== FUN_14b8_05d0 @ 14b8:05d0 ==== 
 * signature: undefined __stdcall16far FUN_14b8_05d0(void)
 * body: 14b8:05d0-14b8:0654
 */

undefined4 __stdcall16far
FUN_14b8_05d0(long param_1,long param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined2 uVar2;
  uint in_DX;
  uint uVar3;
  long local_16 [2];
  undefined2 local_e;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  local_16[1] = 0;
  local_a = 0;
  local_e = FUN_1008_6796(param_4);
  local_6 = FUN_1008_6a8c(param_3,0x22,1);
  uVar3 = in_DX | local_6;
  local_4 = in_DX;
  if (uVar3 == 0) {
    local_16[0] = param_2;
    uVar1 = FUN_1008_6a8c(param_3,0x1d,local_16);
    uVar3 = uVar3 | uVar1;
    if (uVar3 == 0) {
      local_16[0] = param_1 - param_2;
      uVar2 = FUN_1008_6a8c(param_3,0x1e,local_16);
      return CONCAT22(uVar3,uVar2);
    }
  }
  return CONCAT22(local_4,local_6);
}


