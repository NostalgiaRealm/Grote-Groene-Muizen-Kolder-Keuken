
/* ==== FUN_1210_13e8 @ 1210:13e8 ==== 
 * signature: undefined __stdcall16far FUN_1210_13e8(void)
 * body: 1210:13e8-1210:1432
 */

void __stdcall16far
FUN_1210_13e8(undefined4 param_1,char param_2,undefined4 param_3,undefined2 param_4)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1210_1434();
  FUN_1210_14a8();
  local_6 = 0x180000;
  if (param_2 != '\0') {
    local_6 = 0x190000;
  }
  FUN_1210_1304(param_1,*(undefined2 *)((int)DAT_1610_29f0 + 0x3b6),&param_4,unaff_SS,local_6,
                param_3);
  return;
}


