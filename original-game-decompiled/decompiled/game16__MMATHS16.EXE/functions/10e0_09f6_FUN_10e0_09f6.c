
/* ==== FUN_10e0_09f6 @ 10e0:09f6 ==== 
 * signature: undefined __stdcall16far FUN_10e0_09f6(void)
 * body: 10e0:09f6-10e0:0a46
 */

void __stdcall16far FUN_10e0_09f6(long *param_1)

{
  uint uVar1;
  uint local_10;
  int local_e;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  FUN_1008_1ac6(&local_10);
  uVar1 = local_10 + local_a * -0x3c;
  local_6 = CONCAT22(((local_e - (local_a * 0x3c >> 0xf)) -
                     (uint)(local_10 < (uint)(local_a * 0x3c))) + 0x7c25 + (uint)(0x4f7f < uVar1),
                     uVar1 + 0xb080);
  if (local_8 != 0) {
    local_6 = local_6 + 0xe10;
  }
  *param_1 = local_6;
  return;
}


