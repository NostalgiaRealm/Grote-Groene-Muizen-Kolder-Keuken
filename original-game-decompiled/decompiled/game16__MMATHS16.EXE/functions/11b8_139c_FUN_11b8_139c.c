
/* ==== FUN_11b8_139c @ 11b8:139c ==== 
 * signature: undefined __stdcall16far FUN_11b8_139c(void)
 * body: 11b8:139c-11b8:13fe
 */

void __stdcall16far FUN_11b8_139c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_a;
  long local_6;
  
  local_a = 0;
  local_6 = FUN_1078_1e40(param_2,0x466d6170,DAT_1610_2ad0);
  if (local_6 != -1) {
    DAT_1610_2d6a = FUN_11d8_074e(&local_a,unaff_SS,local_6,DAT_1610_2ad0);
  }
  if (DAT_1610_2d6a == 0) {
    FUN_11b8_1f2a(param_1,local_a,*(undefined4 *)((int)param_3 + 10));
  }
  return;
}


