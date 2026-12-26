
/* ==== FUN_11c0_005a @ 11c0:005a ==== 
 * signature: undefined __stdcall16far FUN_11c0_005a(void)
 * body: 11c0:005a-11c0:0116
 */

undefined2 __stdcall16far FUN_11c0_005a(undefined2 *param_1,undefined2 param_2)

{
  undefined2 local_8;
  
  local_8 = 0;
  if (0 < *(long *)(param_1 + 0x10)) {
    FUN_1010_0446();
    if (DAT_1610_0b36 != '\0') {
      FUN_1450_37be(param_1 + 0x12,param_2);
    }
    local_8 = FUN_1398_0574(param_1[0x95],*(undefined4 *)(param_1 + 0x10),
                            **(undefined4 **)(param_1 + 6),*(undefined4 *)(param_1 + 0xc),*param_1,
                            param_1 + 0x96,param_2);
    FUN_1010_0474();
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 1);
  }
  return local_8;
}


