
/* ==== FUN_12e0_43a6 @ 12e0:43a6 ==== 
 * signature: undefined __stdcall16far FUN_12e0_43a6(void)
 * body: 12e0:43a6-12e0:4406
 */

void __stdcall16far FUN_12e0_43a6(undefined2 param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_a;
  undefined2 local_8;
  long local_6;
  
  local_12 = (undefined4 *)CONCAT22(DAT_1610_2172,(undefined4 *)0x8868);
  if (*(long *)0x8868 != 0) {
    local_e = 6;
    local_a = param_1;
    local_8 = param_2;
    local_6 = FUN_12e0_1706(&local_e,unaff_SS,*(undefined4 *)0x8868);
    if (-1 < local_6) {
      FUN_12e0_17be(local_6,*local_12);
    }
    FUN_12e0_431c(param_1,param_2);
  }
  return;
}


