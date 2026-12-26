
/* ==== FUN_12d0_057a @ 12d0:057a ==== 
 * signature: undefined __stdcall16far FUN_12d0_057a(void)
 * body: 12d0:057a-12d0:05c5
 */

undefined4 __stdcall16far
FUN_12d0_057a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  uVar1 = 0;
  local_4 = 0;
  local_12 = param_3;
  local_e = param_2;
  local_a = param_1;
  FUN_1170_06f4(&local_12,unaff_SS,param_4);
  if (DAT_1610_143e != 0) {
    uVar1 = 2;
    local_4 = 0x8004;
  }
  return CONCAT22(local_4,uVar1);
}


