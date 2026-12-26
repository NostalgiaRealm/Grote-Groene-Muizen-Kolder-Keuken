
/* ==== FUN_13d0_0bee @ 13d0:0bee ==== 
 * signature: undefined __stdcall16far FUN_13d0_0bee(void)
 * body: 13d0:0bee-13d0:0c2c;13d0:0c2e-13d0:0c64
 */

undefined4 __stdcall16far FUN_13d0_0bee(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  char local_7;
  undefined4 local_6;
  
  local_7 = '\0';
  local_6 = 0;
  uVar1 = FUN_13a8_0000(0xf0002,*(undefined4 *)(param_1 + 0x20));
  if ((int)((ulong)uVar1 >> 0x10) == 0) {
    if ((int)uVar1 == 0) {
      local_7 = FUN_1440_01e4(param_1,param_2);
    }
    else if ((int)uVar1 == 1) {
      local_7 = FUN_13c0_1998(param_1,param_2);
    }
  }
  if (local_7 != '\0') {
    local_6 = *(undefined4 *)(param_1 + 0x26);
    *(undefined4 *)(param_1 + 0x26) = 0;
    FUN_1130_0d2a();
  }
  return local_6;
}


